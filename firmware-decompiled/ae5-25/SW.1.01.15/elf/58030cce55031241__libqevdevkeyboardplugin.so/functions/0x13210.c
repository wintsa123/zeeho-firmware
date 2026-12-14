// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 strlen、QString::fromLatin1_helper，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00013210
// 地址：0x13210
// 组件：libqevdevkeyboardplugin.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00013210(undefined4 *param_1,char *param_2,size_t param_3)

{
  undefined4 uVar1;

  if ((param_2 != (char *)0x0) && (param_3 == 0xffffffff)) {
    param_3 = strlen(param_2);
  }
  uVar1 = QString::fromLatin1_helper(param_2,param_3);
  *param_1 = uVar1;
  return param_1;
}
