// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00081b10、FUN_00097c72、FUN_00082844、FUN_00097aa4、thunk_FUN_00081710，使用字符串 "inet6"，并访问全局量 LAB_000828b2，根据条件分支处理。
// 名称：FUN_00082890
// 地址：0x82890
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00082890(int param_1,undefined4 *param_2,int param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6,undefined4 param_7)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_3c;
  uint local_38 [2];
  undefined4 local_30;

  local_3c = 1;
  if (param_1 == -1) {
    if (param_2 == (undefined4 *)0x0) {
LAB_000828b2:
      puVar2 = (undefined4 *)FUN_00081b10();
      *puVar2 = 0x11;
      return 0;
    }
    param_1 = FUN_00097c72(param_2);
    if (param_1 == -1) {
      bVar1 = false;
    }
    else {
      if (param_1 < DAT_000d91ec) {
        param_1 = FUN_00082844();
      }
      iVar5 = param_2[1];
      iVar3 = FUN_00097aa4(param_1,local_38);
      if (iVar3 != 0) {
        bVar1 = true;
        thunk_FUN_00081710(param_1,0);
        goto LAB_000828f2;
      }
      bVar1 = true;
    }
  }
  else {
    iVar5 = FUN_00097aa4(param_1,local_38);
    bVar1 = false;
    if (iVar5 != 0) {
      iVar5 = FUN_00081eec(local_30);
      if (iVar5 == -1) goto LAB_000828b2;
      bVar1 = false;
LAB_000828f2:
      if (local_38[0] != **(ushort **)(param_3 + 8)) {
        puVar2 = (undefined4 *)FUN_00081b10();
        *puVar2 = 0xd;
        goto LAB_00082904;
      }
      if (iVar5 == 2) {
LAB_00082980:
        iVar5 = FUN_00083174(param_1,param_3,param_4,param_5,param_6,param_7);
      }
      else {
        if (iVar5 == 3) {
          if (param_2 != (undefined4 *)0x0) {
            uVar4 = param_2[3];
            iVar5 = FUN_0008b8ec(uVar4,&DAT_000c5735);
            if ((iVar5 == 0) || (iVar5 = FUN_0008b8ec(uVar4,"inet6"), iVar5 == 0)) {
              FUN_0009971e(param_1,6,1,&local_3c,4);
            }
          }
          goto LAB_00082980;
        }
        if (iVar5 != 1) goto LAB_000829cc;
        iVar5 = FUN_00084818(param_1,param_3,param_4,param_5,param_6,param_7);
      }
      if (iVar5 != 0) {
        if (param_2 == (undefined4 *)0x0) {
          *(undefined1 **)(iVar5 + 0xc) = &DAT_000a750b;
          *(undefined1 **)(iVar5 + 0x10) = &DAT_000a750b;
        }
        else {
          uVar4 = FUN_0008b914(*param_2);
          *(undefined4 *)(iVar5 + 0xc) = uVar4;
          uVar4 = FUN_0008b914(param_2[5]);
          *(undefined4 *)(iVar5 + 0x10) = uVar4;
        }
        if (bVar1) {
          (**(code **)(*(int *)(iVar5 + 4) + 0x14))(iVar5,8,0);
          return iVar5;
        }
        return iVar5;
      }
      goto LAB_00082904;
    }
  }
LAB_000829cc:
  puVar2 = (undefined4 *)FUN_00081b10();
  *puVar2 = 0xc;
  puVar2 = (undefined4 *)FUN_000986b4();
  iVar5 = FUN_00081b10();
  *(undefined4 *)(iVar5 + 8) = *puVar2;
LAB_00082904:
  if (bVar1) {
    FUN_0009ea74(param_1);
    return 0;
  }
  return 0;
}
