// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000369d4、FUN_000356fc、FUN_0002cfcc、FUN_0004d6e0、FUN_0002cf84，操作全局量 LAB_0004d920、LAB_0004d8d6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004d8bc
// 地址：0x4d8bc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0004d8bc(undefined4 *param_1,int param_2,char *param_3,char *param_4,char *param_5,
                 char *param_6,char *param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  uVar3 = *param_1;
  if (param_1[9] == 0) {
    uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_44 = 0;
    local_38 = 0;
    local_48 = param_1;
    uStack_34 = uStack_40;
    uStack_30 = uStack_3c;
    if (param_5 != (char *)0x0) {
      if (*param_5 == '7') {
        *param_5 = 'a';
        goto LAB_0004d920;
      }
      iVar1 = FUN_000369d4(&local_48,param_5);
      if (iVar1 == 0) goto LAB_0004d920;
      goto LAB_0004d8d6;
    }
LAB_0004d920:
    if (param_6 == (char *)0x0) {
LAB_0004d92e:
      if (param_7 != (char *)0x0) {
        if (*param_7 == '7') {
          *param_7 = 'a';
        }
        else {
          iVar1 = FUN_000369d4(&local_48,param_7);
          if (iVar1 != 0) goto joined_r0x0004da30;
        }
      }
      if (param_4 != (char *)0x0) {
        if (*param_4 == 'a') {
          uVar2 = *(undefined4 *)(param_4 + 8);
        }
        else {
          uVar2 = 0;
        }
        iVar1 = FUN_000356fc(param_1,param_2,uVar2,0,0);
        if (iVar1 != 0) goto joined_r0x0004da30;
      }
      iVar1 = param_1[2];
      if (iVar1 == 0) {
        iVar1 = FUN_0002cfcc(param_1);
      }
      if ((int)param_1[7] < 4) {
        iVar4 = param_1[0xb] + 1;
        param_1[0xb] = param_1[0xb] + 4;
      }
      else {
        iVar4 = param_1[8];
        param_1[7] = param_1[7] + -4;
        param_1[8] = iVar4 + 4;
      }
      FUN_0004d6e0(param_1,param_5,iVar4);
      FUN_0004d6e0(param_1,param_6,iVar4 + 1);
      FUN_0004d6e0(param_1,param_7,iVar4 + 2);
      if (iVar1 != 0) {
        uVar2 = FUN_0002cf84(iVar1,0x59,0,(iVar4 + 3) - (int)*param_3,iVar4 + 3);
        FUN_000274a4(iVar1,uVar2,param_3,0xfffffffb);
        if (0 < *(int *)(iVar1 + 0x88)) {
          *(char *)(*(int *)(iVar1 + 0x88) * 0x14 + *(int *)(iVar1 + 0x58) + -0x11) = *param_3;
        }
        FUN_0002cf84(iVar1,0x96,param_2 == 0x18,0,0);
      }
      goto joined_r0x0004da30;
    }
    if (*param_6 == '7') {
      *param_6 = 'a';
      goto LAB_0004d92e;
    }
    iVar1 = FUN_000369d4(&local_48,param_6);
    if (iVar1 == 0) goto LAB_0004d92e;
    if (param_5 != (char *)0x0) goto LAB_0004d8d6;
  }
  else {
joined_r0x0004da30:
    if (param_5 != (char *)0x0) {
LAB_0004d8d6:
      FUN_00025c58(uVar3,param_5);
    }
    if (param_6 == (char *)0x0) goto LAB_0004d8e8;
  }
  FUN_00025c58(uVar3,param_6);
LAB_0004d8e8:
  if (param_7 != (char *)0x0) {
    FUN_00025c58(uVar3,param_7);
  }
  return;
}
