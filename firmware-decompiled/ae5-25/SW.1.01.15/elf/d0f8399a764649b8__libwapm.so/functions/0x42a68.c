// 功能：实现 GetData：查询、读取或获取所需数据；调用 webrtc::CpuLinux::GetData、fopen、fgets、__isoc99_sscanf、strncmp，使用字符串 "/proc/stat"，并访问全局量 DAT_00049417，根据条件分支处理。
// 名称：GetData
// 地址：0x42a68
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::CpuLinux::GetData(long long&, long long&, long long*&, long long*&) */

undefined4 __thiscall
webrtc::CpuLinux::GetData
          (CpuLinux *this,longlong *param_1,longlong *param_2,longlong **param_3,longlong **param_4)

{
  FILE *__stream;
  char *pcVar1;
  int iVar2;
  longlong *plVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  uint local_2a0;
  int iStack_29c;
  uint local_298;
  int iStack_294;
  char acStack_280 [100];
  char acStack_21c [100];
  char acStack_1b8 [100];
  char acStack_154 [100];
  char acStack_f0 [100];
  char acStack_8c [104];

  __stream = fopen("/proc/stat","r");
  if (__stream != (FILE *)0x0) {
    pcVar1 = fgets(acStack_280,100,__stream);
    if (pcVar1 != (char *)0x0) {
      iVar2 = __isoc99_sscanf(acStack_280,&DAT_00049417,acStack_21c);
      if ((iVar2 == 1) && (iVar2 = strncmp(acStack_21c,"cpu",3), iVar2 == 0)) {
        iVar2 = __isoc99_sscanf(acStack_280,&DAT_0004940b,acStack_21c,acStack_1b8,acStack_154,
                                acStack_f0,acStack_8c);
        if (iVar2 == 5) {
          lVar5 = atoll(acStack_1b8);
          lVar6 = atoll(acStack_154);
          lVar7 = atoll(acStack_f0);
          lVar8 = atoll(acStack_8c);
          *param_1 = lVar7 + lVar5 + lVar6;
          *param_2 = lVar8;
          uVar4 = 0;
          while( true ) {
            if (*(uint *)(this + 0x2c) <= uVar4) {
              fclose(__stream);
              return 0;
            }
            pcVar1 = fgets(acStack_280,100,__stream);
            if (pcVar1 == (char *)0x0) break;
            iVar2 = __isoc99_sscanf(acStack_280,&DAT_0004940b,acStack_21c,acStack_1b8,acStack_154,
                                    acStack_f0,acStack_8c);
            if (iVar2 != 5) break;
            lVar5 = atoll(acStack_1b8);
            lVar6 = atoll(acStack_154);
            lVar7 = atoll(acStack_f0);
            uVar9 = atoll(acStack_8c);
            local_298 = (uint)lVar6;
            iStack_294 = (int)((ulonglong)lVar6 >> 0x20);
            local_2a0 = (uint)lVar5;
            iStack_29c = (int)((ulonglong)lVar5 >> 0x20);
            (*param_3)[uVar4] =
                 lVar7 + CONCAT44(iStack_29c + iStack_294 + (uint)CARRY4(local_2a0,local_298),
                                  local_2a0 + local_298);
            plVar3 = *param_4 + uVar4;
            uVar4 = uVar4 + 1;
            *plVar3 = (uVar9 & 0xffffffff00000000) + (uVar9 & 0xffffffff);
          }
        }
      }
    }
    fclose(__stream);
  }
  return 0xffffffff;
}
