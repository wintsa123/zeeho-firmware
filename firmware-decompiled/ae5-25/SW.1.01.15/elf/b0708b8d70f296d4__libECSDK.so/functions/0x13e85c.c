// 功能：实现 uploadFile：处理相关业务逻辑；调用 CarbitECSDK::OTAManager::uploadFile、ecLog、fopen、fseek、ftell，使用字符串 "DEBUG"，并访问全局量 DAT_002d0464，根据条件分支处理。
// 名称：uploadFile
// 地址：0x13e85c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::OTAManager::uploadFile(CarbitECSDK::OTAManager::OTAFile const&,
   std::__cxx11::string&) */

undefined4 __thiscall
CarbitECSDK::OTAManager::uploadFile(OTAManager *this,OTAFile *param_1,string *param_2)

{
  FILE *__stream;
  uint uVar1;
  int iVar2;
  size_t sVar3;
  undefined4 uVar4;
  uint __size;
  uint uVar5;
  size_t sVar6;
  undefined1 *puStack_c888;
  uint local_c884;
  undefined1 local_c880 [16];
  undefined1 *puStack_c870;
  undefined4 local_c86c;
  undefined1 local_c868 [16];
  undefined1 *puStack_c858;
  undefined4 uStack_c854;
  undefined1 auStack_c850 [16];
  undefined1 *apuStack_c840 [2];
  undefined1 auStack_c838 [16];
  undefined1 auStack_c828 [51204];

  uVar4 = *(undefined4 *)(param_1 + 0x3c);
  ecLog(1,1,"DEBUG","[OTAManager]uploadFile: fileName=%s, filePath=%s",
        *(undefined4 *)(param_1 + 0x24),uVar4);
  puStack_c858 = auStack_c850;
  puStack_c888 = local_c880;
  puStack_c870 = local_c868;
  local_c884 = 0;
  local_c880[0] = 0;
  local_c86c = 0;
  local_c868[0] = 0;
  uStack_c854 = 0;
  auStack_c850[0] = 0;
  __stream = fopen(*(char **)(param_1 + 0x3c),"rb");
  if (__stream == (FILE *)0x0) {
    ecLog(1,4,"ERROR","[OTAManager]uploadFile: failed to open %s",*(undefined4 *)(param_1 + 0x3c),
          uVar4);
  }
  else {
    fseek(__stream,0,2);
    uVar1 = ftell(__stream);
    fseek(__stream,0,0);
    sVar6 = 4;
    std::__cxx11::string::_M_replace((string *)&puStack_c888,0,local_c884,"PASV",4);
    iVar2 = sendFtpCommand(this,(string *)&puStack_c888,(string *)&puStack_c870);
    if (iVar2 == 0) {
      std::__cxx11::string::assign((string *)&puStack_c888,"type i");
      iVar2 = sendFtpCommand(this,(string *)&puStack_c888,(string *)&puStack_c870);
      if (iVar2 == 0) {
        std::__cxx11::string::assign((string *)&puStack_c888,"STOR ");
        std::__cxx11::string::_M_append
                  ((string *)&puStack_c888,*(char **)(param_1 + 0x24),*(uint *)(param_1 + 0x28));
        std::operator+((char *)apuStack_c840,(string *)&DAT_002d0464);
        std::__cxx11::string::operator=(param_2,(string *)apuStack_c840);
        if (apuStack_c840[0] != auStack_c838) {
          operator_delete(apuStack_c840[0]);
        }
        iVar2 = sendFtpCommand(this,(string *)&puStack_c888,(string *)&puStack_c870);
        if (iVar2 == 0) {
          iVar2 = openFtpDataConnection(this);
          if (iVar2 == 0) {
            uVar5 = uVar1;
            while( true ) {
              DataMemoryBarrier(0x1b);
              DataMemoryBarrier(0x1b);
              if (this[0xac] == (OTAManager)0x0 || (int)uVar5 < 1) break;
              __size = uVar5;
              if (0xc7ff < uVar5) {
                __size = 0xc800;
              }
              sVar3 = fread(auStack_c828,__size,1,__stream);
              if (sVar3 == 0) break;
              sVar3 = (**(code **)(**(int **)(this + 0xb8) + 0x1c))
                                (*(int **)(this + 0xb8),auStack_c828,__size,1);
              if (__size != sVar3) {
                ecLog(1,4,"ERROR","[OTAManager]uploadFile: failed to send %d bytes of data",__size);
                sVar6 = __size;
                break;
              }
              uVar5 = uVar5 - __size;
            }
            fclose(__stream);
            if (uVar1 == 0) {
              Util::sleep(0xfa);
              ecLog(1,2,"INFO",
                    "[OTAManager]uploadFile: fileLength is 0, so Deferred close data socket",sVar6);
            }
            closeFtpDataConnection(this);
            recvFtpCommandReply(this,(string *)&puStack_c870);
            uVar4 = 0;
            goto LAB_0013e914;
          }
          ecLog(1,4,"ERROR","[OTAManager]uploadFile: failed to openFtpDataConnection");
        }
        else {
          ecLog(1,4,"ERROR","[OTAManager]uploadFile: failed to send STOR for %s",
                *(undefined4 *)(param_1 + 0x24));
        }
      }
      else {
        ecLog(1,4,"ERROR","[OTAManager]uploadFile: failed to send type i");
      }
    }
    else {
      ecLog(1,4,"ERROR","[OTAManager]uploadFile: failed to send PASV");
    }
  }
  uVar4 = 0xfffffffd;
LAB_0013e914:
  if (puStack_c858 != auStack_c850) {
    operator_delete(puStack_c858);
  }
  if (puStack_c870 != local_c868) {
    operator_delete(puStack_c870);
  }
  if (puStack_c888 != local_c880) {
    operator_delete(puStack_c888);
  }
  return uVar4;
}
