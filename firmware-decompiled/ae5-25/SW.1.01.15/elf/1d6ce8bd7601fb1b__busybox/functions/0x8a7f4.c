// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000986b4、FUN_0009edfa、FUN_0008a3e4、FUN_0009cec0、FUN_0009c3ae，操作全局量 LAB_0008a88c、DAT_000a6bd3，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008a7f4
// 地址：0x8a7f4
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0008a7f4(undefined4 param_1,char *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int extraout_r2;
  int iVar6;
  int iVar7;
  undefined4 local_90;
  int local_8c [2];
  undefined *local_84;
  undefined *local_80;
  undefined4 uStack_7c;
  int local_78;
  undefined1 auStack_74 [80];

  if (*param_2 == 'r') {
    iVar6 = 0;
  }
  else {
    if (*param_2 != 'w') {
      puVar1 = (undefined4 *)FUN_000986b4();
      *puVar1 = 0x16;
      return 0;
    }
    iVar6 = 1;
  }
  iVar2 = FUN_0009edfa(local_8c,0x80000);
  if (iVar2 != 0) {
    return 0;
  }
  iVar2 = FUN_0008a3e4(local_8c[iVar6],param_2);
  if (iVar2 == 0) {
    FUN_0009cec0(local_8c[0]);
    FUN_0009cec0(local_8c[1]);
    return 0;
  }
  iVar3 = 0;
  if (-1 < *(int *)(iVar2 + 0x4c)) {
    iVar3 = FUN_0009c3ae();
  }
  iVar7 = 1 - iVar6;
  if (iVar7 == local_8c[iVar7]) {
    iVar4 = FUN_000986e0(iVar7,0x406,0);
    if (iVar4 < 0) {
      piVar5 = (int *)FUN_000986b4();
      iVar4 = *piVar5;
      goto LAB_0008a88c;
    }
    FUN_0009cec0(local_8c[iVar7]);
    local_8c[iVar7] = extraout_r2;
  }
  iVar4 = FUN_0009f3e2(auStack_74);
  if (iVar4 == 0) {
    iVar4 = FUN_0009f3a2(auStack_74,local_8c[iVar7],iVar7);
    if (iVar4 == 0) {
      local_84 = &DAT_000a6bd3;
      local_80 = &DAT_000c69a3;
      uStack_7c = param_1;
      local_78 = iVar4;
      iVar4 = FUN_0008e990(&local_90,&DAT_000a6bce,auStack_74,0,local_8c + 2,DAT_000d9db4);
      if (iVar4 == 0) {
        FUN_0009f3d0(auStack_74);
        *(undefined4 *)(iVar2 + 0x40) = local_90;
        iVar4 = FUN_0008b864(param_2,0x65);
        if (iVar4 == 0) {
          FUN_000986e0(local_8c[iVar6],2,0);
        }
        FUN_0009cec0(local_8c[iVar7]);
        if (iVar3 == 0) {
          return iVar2;
        }
        FUN_0009c450(iVar2);
        return iVar2;
      }
    }
    else {
      iVar4 = 0xc;
    }
    FUN_0009f3d0(auStack_74);
  }
  else {
    iVar4 = 0xc;
  }
LAB_0008a88c:
  FUN_0009c61e(iVar2);
  FUN_0009cec0(local_8c[iVar7]);
  piVar5 = (int *)FUN_000986b4();
  *piVar5 = iVar4;
  return 0;
}
