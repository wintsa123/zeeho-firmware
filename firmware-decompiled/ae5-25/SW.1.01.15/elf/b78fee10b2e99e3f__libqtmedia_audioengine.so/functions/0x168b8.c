// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 strlen、QString::fromAscii_helper，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000168b8
// 地址：0x168b8
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_000168b8(undefined4 *param_1,char *param_2)

{
  size_t sVar1;
  undefined4 uVar2;

  if (param_2 == (char *)0x0) {
    sVar1 = 0xffffffff;
  }
  else {
    sVar1 = strlen(param_2);
  }
  uVar2 = QString::fromAscii_helper(param_2,sVar1);
  *param_1 = uVar2;
  return param_1;
}
