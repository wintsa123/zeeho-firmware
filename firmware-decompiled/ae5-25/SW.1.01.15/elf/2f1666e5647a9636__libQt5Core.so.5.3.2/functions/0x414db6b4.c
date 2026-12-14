// 功能：实现 qInstallMsgHandler：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess，操作全局量 DAT_4178cbf4，根据条件分支处理，包含循环遍历。
// 名称：qInstallMsgHandler
// 地址：0x414db6b4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qInstallMsgHandler(void (*)(QtMsgType, char const*)) */

undefined4 qInstallMsgHandler(_func_void_QtMsgType_char_ptr *param_1)

{
  bool bVar1;
  undefined4 uVar2;

  uVar2 = DAT_4178cbf4;
  if (param_1 == (_func_void_QtMsgType_char_ptr *)0x0) {
    param_1 = FUN_414dc74c + 1;
  }
  do {
    ExclusiveAccess(0x4178cbf4);
    bVar1 = (bool)hasExclusiveAccess(0x4178cbf4);
  } while (!bVar1);
  DAT_4178cbf4 = param_1;
  return uVar2;
}
