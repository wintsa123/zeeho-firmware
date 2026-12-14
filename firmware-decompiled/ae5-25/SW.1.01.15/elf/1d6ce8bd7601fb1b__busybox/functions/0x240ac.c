// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009c2f6、FUN_0008b908、FUN_00090e88，操作全局量 DAT_000ad026，根据条件分支处理，返回处理结果。
// 名称：FUN_000240ac
// 地址：0x240ac
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000240ac(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_178 [112];
  undefined1 auStack_108 [260];

  iVar1 = FUN_0009c2f6(param_1,local_178);
  if (iVar1 == 0) {
    FUN_0008b908(auStack_108,&DAT_000ad026);
    uVar2 = FUN_00090e88(local_178);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
