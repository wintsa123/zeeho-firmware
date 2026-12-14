// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 thunk_FUN_00023ad8、FUN_0002e1c0、FUN_00020dc4、FUN_0004afa8、FUN_00023c48，使用字符串 "\r "，并访问全局量 LAB_0002f2bc，根据条件分支处理。
// 名称：FUN_0002f0b8
// 地址：0x2f0b8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0002f0b8(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  size_t sVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  bool bVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  char acStack_40 [20];

  piVar10 = *(int **)(param_1 + 0x10c);
  if (3 < param_4) {
    if (param_4 != 4) {
LAB_0002f2bc:
      iVar2 = thunk_FUN_00023ad8(param_3,"\r\n",2);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = FUN_0002e1c0(param_3,param_1,*(undefined4 *)(param_1 + 0x10c),param_1 + 0xbc0,0,0);
      if (iVar2 != 0) {
        FUN_00020dc4(param_1,"Failed sending HTTP request");
        return iVar2;
      }
LAB_0002f50a:
      FUN_0004afa8(param_1,0,0xffffffff,0xffffffff,1,0xffffffff);
      return 0;
    }
    if ((int)((uint)*(byte *)(param_2 + 0x1b2) << 0x1f) < 0) {
      cVar1 = *(char *)(param_1 + 0x116);
      piVar10[2] = 0;
      piVar10[3] = 0;
      if (-1 < cVar1) {
LAB_0002f3d2:
        iVar2 = FUN_00023c48(param_3,"Content-Length: %lld\r\n",piVar10[2],piVar10[3]);
        if (iVar2 != 0) {
          return iVar2;
        }
      }
    }
    else {
      iVar2 = *(int *)(param_1 + 0xac0);
      iVar9 = *(int *)(param_1 + 0xac4);
      piVar10[2] = iVar2;
      piVar10[3] = iVar9;
      if (((iVar9 != -1 || iVar2 != -1) && (-1 < *(char *)(param_1 + 0x116))) &&
         (iVar2 = FUN_000495b4(param_1,"Content-Length",0xe), iVar2 == 0)) goto LAB_0002f3d2;
    }
    iVar2 = FUN_000495b4(param_1,"Expect",6);
    if (iVar2 == 0) {
      bVar11 = piVar10[3] == 0;
      if (piVar10[3] == 0) {
        bVar11 = (uint)piVar10[2] < 0x100001;
      }
      if ((!bVar11) && (iVar2 = FUN_0002e440(param_1,param_2 + 0x315,param_3), iVar2 != 0)) {
        return iVar2;
      }
    }
    else {
      cVar1 = FUN_0002e3c0(iVar2,"Expect:",7,"100-continue",0xc);
      *(byte *)(param_1 + 0xb98) = *(byte *)(param_1 + 0xb98) & 0x7f | cVar1 << 7;
    }
    uVar12 = thunk_FUN_00023ad8(param_3,"\r\n",2);
    if ((int)uVar12 != 0) {
      return (int)uVar12;
    }
    FUN_0003e694(param_1,(int)((ulonglong)uVar12 >> 0x20),piVar10[2],piVar10[3]);
    iVar2 = FUN_0002e1c0(param_3,param_1,*(undefined4 *)(param_1 + 0x10c),param_1 + 0xbc0,0,0);
    if (iVar2 != 0) {
      FUN_00020dc4(param_1,"Failed sending PUT request");
      return iVar2;
    }
LAB_0002f292:
    if (piVar10[3] == 0 && piVar10[2] == 0) {
      uVar6 = 0xffffffff;
    }
    else {
      uVar6 = 0;
    }
    FUN_0004afa8(param_1,0,0xffffffff,0xffffffff,1,uVar6);
    return 0;
  }
  if (1 < param_4) {
    if ((int)((uint)*(byte *)(param_2 + 0x1b2) << 0x1f) < 0) {
      iVar2 = thunk_FUN_00023ad8(param_3,"Content-Length: 0\r\n\r\n",0x15);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = FUN_0002e1c0(param_3,param_1,*(undefined4 *)(param_1 + 0x10c),param_1 + 0xbc0,0,0);
      if (iVar2 != 0) {
        FUN_00020dc4(param_1,"Failed sending POST request");
        return iVar2;
      }
      goto LAB_0002f50a;
    }
    iVar2 = piVar10[2];
    iVar9 = piVar10[3];
    *(int *)(param_1 + 0xac0) = iVar2;
    *(int *)(param_1 + 0xac4) = iVar9;
    if ((((iVar9 != -1 || iVar2 != -1) && (-1 < *(char *)(param_1 + 0x116))) &&
        (iVar2 = FUN_000495b4(param_1,"Content-Length",0xe), iVar2 == 0)) &&
       (iVar2 = FUN_00023c48(param_3,"Content-Length: %lld\r\n",piVar10[2],piVar10[3]), iVar2 != 0))
    {
      return iVar2;
    }
    for (puVar8 = *(undefined4 **)(*piVar10 + 0x28); puVar8 != (undefined4 *)0x0;
        puVar8 = (undefined4 *)puVar8[1]) {
      iVar2 = FUN_00023c48(param_3,"%s\r\n",*puVar8);
      if (iVar2 != 0) {
        return iVar2;
      }
    }
    iVar2 = FUN_000495b4(param_1,"Expect",6);
    if (iVar2 == 0) {
      bVar11 = piVar10[3] == 0;
      if (piVar10[3] == 0) {
        bVar11 = (uint)piVar10[2] < 0x100001;
      }
      if (bVar11) {
        *(byte *)(param_1 + 0xb98) = *(byte *)(param_1 + 0xb98) & 0x7f;
      }
      else {
        iVar2 = FUN_0002e440(param_1,param_2 + 0x315,param_3);
        if (iVar2 != 0) {
          return iVar2;
        }
      }
    }
    else {
      cVar1 = FUN_0002e3c0(iVar2,"Expect:",7,"100-continue",0xc);
      *(byte *)(param_1 + 0xb98) = *(byte *)(param_1 + 0xb98) & 0x7f | cVar1 << 7;
    }
    uVar12 = thunk_FUN_00023ad8(param_3,"\r\n",2);
    if ((int)uVar12 != 0) {
      return (int)uVar12;
    }
    FUN_0003e694(param_1,(int)((ulonglong)uVar12 >> 0x20),piVar10[2],piVar10[3]);
    *(int *)(param_1 + 0xacc) = *piVar10;
    uVar6 = *(undefined4 *)(param_1 + 0x10c);
    *(code **)(param_1 + 0xac8) = FUN_00036718 + 1;
    piVar10[0x6a] = 2;
    iVar2 = FUN_0002e1c0(param_3,param_1,uVar6,param_1 + 0xbc0,0,0);
    if (iVar2 != 0) {
      FUN_00020dc4(param_1,"Failed sending POST request");
      return iVar2;
    }
    goto LAB_0002f292;
  }
  if (param_4 != 1) goto LAB_0002f2bc;
  if ((int)((uint)*(byte *)(param_2 + 0x1b2) << 0x1f) < 0) {
    cVar1 = *(char *)(param_1 + 0x116);
    piVar10[2] = 0;
    piVar10[3] = 0;
    if (-1 < cVar1) {
LAB_0002f388:
      iVar2 = FUN_00023c48(param_3,"Content-Length: %lld\r\n",piVar10[2],piVar10[3]);
      if (iVar2 != 0) {
        return iVar2;
      }
    }
  }
  else {
    iVar2 = *(int *)(param_1 + 0xac0);
    iVar9 = *(int *)(param_1 + 0xac4);
    piVar10[2] = iVar2;
    piVar10[3] = iVar9;
    if (((iVar9 != -1 || iVar2 != -1) && (-1 < *(char *)(param_1 + 0x116))) &&
       (iVar2 = FUN_000495b4(param_1,"Content-Length",0xe), iVar2 == 0)) goto LAB_0002f388;
  }
  iVar2 = FUN_000495b4(param_1,"Content-Type",0xc);
  if ((iVar2 == 0) &&
     (iVar2 = thunk_FUN_00023ad8(param_3,"Content-Type: application/x-www-form-urlencoded\r\n",0x31)
     , iVar2 != 0)) {
    return iVar2;
  }
  iVar2 = FUN_000495b4(param_1,"Expect",6);
  if (iVar2 == 0) {
    bVar11 = piVar10[3] == 0;
    if (piVar10[3] == 0) {
      bVar11 = (uint)piVar10[2] < 0x100001;
    }
    if (bVar11) {
      *(byte *)(param_1 + 0xb98) = *(byte *)(param_1 + 0xb98) & 0x7f;
    }
    else {
      iVar2 = FUN_0002e440(param_1,param_2 + 0x315,param_3);
      if (iVar2 != 0) {
        return iVar2;
      }
    }
  }
  else {
    cVar1 = FUN_0002e3c0(iVar2,"Expect:",7,"100-continue",0xc);
    *(byte *)(param_1 + 0xb98) = *(byte *)(param_1 + 0xb98) & 0x7f | cVar1 << 7;
  }
  if (*(int *)(param_1 + 0x140) == 0) {
    iVar2 = thunk_FUN_00023ad8(param_3,"\r\n",2);
    if (iVar2 != 0) {
      return iVar2;
    }
    if ((*(char *)(param_1 + 0x116) < '\0') && ((int)((uint)*(byte *)(param_2 + 0x1b2) << 0x1f) < 0)
       ) {
      iVar2 = thunk_FUN_00023ad8(param_3,"0\r\n\r\n",5);
      goto joined_r0x0002f698;
    }
    if (*(int *)(param_1 + 0xac4) != 0 || *(int *)(param_1 + 0xac0) != 0) {
      uVar7 = piVar10[2];
      uVar5 = piVar10[3];
      uVar4 = uVar7 | uVar5;
      if (uVar4 == 0) {
        uVar5 = 0xffffffff;
        uVar7 = 0xffffffff;
      }
      FUN_0003e694(param_1,uVar4,uVar7,uVar5);
      if (-1 < (int)((uint)*(byte *)(param_2 + 0x1b2) << 0x1f)) {
        uVar12 = 0;
        piVar10[4] = (int)(piVar10 + 4);
        goto LAB_0002f1ae;
      }
    }
  }
  else {
    if (*(byte *)(param_2 + 0x315) < 0x14) {
      uVar5 = piVar10[2];
      iVar2 = piVar10[3];
      if ((-1 < *(char *)(param_1 + 0xb98)) && (iVar2 < (int)(uint)(uVar5 < 0x10000))) {
        iVar2 = thunk_FUN_00023ad8(param_3,"\r\n",2);
        if (iVar2 != 0) {
          return iVar2;
        }
        if (*(char *)(param_1 + 0x116) < '\0') {
          if (piVar10[2] == 0 && piVar10[3] == 0) {
            uVar12 = 5;
          }
          else {
            curl_msnprintf(acStack_40,0x10,&DAT_0005bd48,piVar10[2]);
            iVar2 = FUN_00023c20(param_3,acStack_40);
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = piVar10[2];
            iVar9 = piVar10[3];
            sVar3 = strlen(acStack_40);
            iVar2 = thunk_FUN_00023ad8(param_3,*(undefined4 *)(param_1 + 0x140),uVar5);
            if (iVar2 != 0) {
              return iVar2;
            }
            iVar2 = thunk_FUN_00023ad8(param_3,"\r\n",2);
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar12 = CONCAT44(iVar9 + (uint)CARRY4(uVar5,sVar3) + (uint)(0xfffffff8 < uVar5 + sVar3)
                              ,uVar5 + sVar3 + 7);
          }
          uVar13 = thunk_FUN_00023ad8(param_3,"0\r\n\r\n",5);
        }
        else {
          uVar13 = thunk_FUN_00023ad8(param_3,*(undefined4 *)(param_1 + 0x140),piVar10[2]);
          uVar12 = *(undefined8 *)(piVar10 + 2);
        }
        if ((int)uVar13 != 0) {
          return (int)uVar13;
        }
        FUN_0003e694(param_1,(int)((ulonglong)uVar13 >> 0x20),piVar10[2],piVar10[3]);
        goto LAB_0002f1ae;
      }
    }
    else {
      uVar5 = piVar10[2];
      iVar2 = piVar10[3];
    }
    piVar10[4] = *(int *)(param_1 + 0x140);
    piVar10[0x6a] = 2;
    piVar10[0x68] = param_1;
    *(undefined1 **)(param_1 + 0xac8) = &LAB_0002d378_1;
    *(int **)(param_1 + 0xacc) = piVar10;
    FUN_0003e694(param_1,&LAB_0002d378_1,uVar5,iVar2);
    iVar2 = thunk_FUN_00023ad8(param_3,"\r\n",2);
joined_r0x0002f698:
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  uVar12 = 0;
LAB_0002f1ae:
  iVar2 = FUN_0002e1c0(param_3,param_1,*(undefined4 *)(param_1 + 0x10c),param_1 + 0xbc0,uVar12,0);
  if (iVar2 == 0) {
    FUN_0004afa8(param_1,0,0xffffffff,0xffffffff,1,-(uint)(piVar10[4] == 0));
    return 0;
  }
  FUN_00020dc4(param_1,"Failed sending HTTP POST request");
  return iVar2;
}
