// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00026418、FUN_0002b380，操作全局量 LAB_00047f5e，根据条件分支处理，返回处理结果。
// 名称：FUN_00047f38
// 地址：0x47f38
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00047f38(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  bool bVar4;
  int local_14;

  local_14 = 0;
  iVar1 = FUN_00026418(param_1,param_2,param_1[0x1e] + *(int *)(param_1[0x1b] + 4),param_1[0x1d],
                       &local_14);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  if (param_2 == 0x16) {
    if ((-1 < *(int *)(((int *)param_1[1])[0x19] + 0x30) << 0x1c) &&
       (iVar1 = *(int *)param_1[1], 0x303 < iVar1 && iVar1 != 0x10000)) {
      uVar3 = param_1[0x10];
      bVar4 = 0x20 < uVar3;
      if (uVar3 != 0x21) {
        bVar4 = uVar3 != 0x2a;
      }
      if (!bVar4 || (uVar3 == 0x21 || uVar3 == 0x2b)) goto LAB_00047f5e;
    }
    iVar1 = FUN_0002b380(param_1,*(int *)(param_1[0x1b] + 4) + param_1[0x1e],local_14);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
  }
LAB_00047f5e:
  iVar1 = param_1[0x1d];
  if (iVar1 == local_14) {
    uVar2 = 1;
    if ((code *)param_1[0x21] != (code *)0x0) {
      (*(code *)param_1[0x21])
                (1,*param_1,param_2,*(undefined4 *)(param_1[0x1b] + 4),iVar1 + param_1[0x1e],param_1
                 ,param_1[0x22]);
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
    param_1[0x1d] = iVar1 - local_14;
    param_1[0x1e] = local_14 + param_1[0x1e];
  }
  return uVar2;
}
