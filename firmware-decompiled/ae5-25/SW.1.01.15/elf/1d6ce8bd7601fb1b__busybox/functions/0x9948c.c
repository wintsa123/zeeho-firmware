// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009f1f4、FUN_00099446、FUN_0008b908、FUN_0009d99a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009948c
// 地址：0x9948c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009948c(int *param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_118 [260];

  iVar4 = param_1[2];
  if (0x2f < iVar4) {
    return 0xffffffff;
  }
  if (param_2 == 5) {
    iVar4 = FUN_0009f1f4(param_5,param_5 + 0x200,param_3,auStack_118,0x100);
    if ((0 < iVar4) && (iVar4 = FUN_00099446(auStack_118), iVar4 != 0)) {
      FUN_0008b908(param_1[1],auStack_118);
    }
  }
  else {
    if (param_2 == 0x1c) {
      if (param_4 != 0x10) {
        return 0xffffffff;
      }
      iVar3 = iVar4 * 0x1c;
      iVar2 = *param_1;
      uVar5 = 10;
      iVar1 = iVar2 + iVar3;
    }
    else {
      if (param_2 != 1) {
        return 0;
      }
      if (param_4 != 4) {
        return 0xffffffff;
      }
      iVar3 = *param_1;
      iVar2 = iVar4 * 0x1c;
      uVar5 = 2;
      iVar1 = iVar3 + iVar2;
    }
    *(undefined4 *)(iVar2 + iVar3) = uVar5;
    *(undefined4 *)(iVar1 + 4) = 0;
    param_1[2] = iVar4 + 1;
    FUN_0009d99a(iVar1 + 8,param_3,param_4);
  }
  return 0;
}
