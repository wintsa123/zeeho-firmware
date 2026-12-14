// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002249c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000225b4
// 地址：0x225b4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_000225b4(int param_1,int param_2,undefined4 param_3,undefined4 param_4,uint *param_5)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;

  uVar3 = (uint)CONCAT11(*(undefined1 *)(param_2 + 2),*(undefined1 *)(param_2 + 3));
  if (uVar3 != 0) {
    uVar1 = *(undefined1 *)(param_1 + 0x16);
    uVar2 = 0;
    do {
      lVar4 = FUN_0002249c(uVar1,param_2,uVar2);
      if (lVar4 == CONCAT44(param_4,param_3)) {
        *param_5 = uVar2;
        return 0;
      }
      uVar2 = uVar2 + 1;
    } while (uVar3 != uVar2);
  }
  return 0x10b;
}
