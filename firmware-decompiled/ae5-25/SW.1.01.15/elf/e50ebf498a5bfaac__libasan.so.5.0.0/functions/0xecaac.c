// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e2c34，操作全局量 DAT_0058a00c，根据条件分支处理，返回处理结果。
// 名称：FUN_000ecaac
// 地址：0xecaac
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000ecaac(undefined4 param_1)

{
  code *pcVar1;
  undefined4 uVar2;

  pcVar1 = DAT_0058a00c;
  if (DAT_0058a00c == (code *)0x0) {
    return 0;
  }
  uVar2 = FUN_000e2c34();
  uVar2 = (*pcVar1)(param_1,uVar2,0,0,0);
  return uVar2;
}
