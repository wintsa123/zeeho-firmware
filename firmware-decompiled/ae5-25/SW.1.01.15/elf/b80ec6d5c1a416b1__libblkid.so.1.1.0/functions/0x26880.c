// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019e60、FUN_000260a4、FUN_00026300，操作全局量 DAT_0003c1ac，根据条件分支处理，返回处理结果。
// 名称：FUN_00026880
// 地址：0x26880
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00026880(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;

  uVar3 = 0;
  iVar1 = FUN_00019e60();
  if (iVar1 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    FUN_000260a4(param_1,&DAT_0003c1ac,*(undefined1 *)(iVar1 + 4));
    uVar2 = *(uint *)(iVar1 + 0x18);
    FUN_00026300(param_1,(uint *)(iVar1 + 0x18),4,&DAT_0003c1ac,
                 uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                 uVar2 >> 0x18,uVar3);
    uVar3 = 0;
  }
  return uVar3;
}
