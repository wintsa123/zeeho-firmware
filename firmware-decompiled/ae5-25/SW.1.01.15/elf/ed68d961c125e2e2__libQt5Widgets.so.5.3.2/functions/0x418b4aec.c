// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 strlen、QString::fromLatin1_helper，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418b4aec
// 地址：0x418b4aec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418b4aec(undefined4 *param_1,char *param_2,size_t param_3)

{
  undefined4 uVar1;

  if ((param_2 != (char *)0x0) && (param_3 == 0xffffffff)) {
    param_3 = strlen(param_2);
  }
  uVar1 = QString::fromLatin1_helper(param_2,param_3);
  *param_1 = uVar1;
  return param_1;
}
