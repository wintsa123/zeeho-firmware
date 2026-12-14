// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DirectFBError，使用字符串 "/home8/h.wang/prebuiltsrc/prebuiltsrc/qt/qtba…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001cb7c
// 地址：0x1cb7c
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001cb7c(int param_1)

{
  int iVar1;

  if ((*(int *)(param_1 + 0xc) == 0) &&
     (iVar1 = (**(code **)(*(int *)(param_1 + 0x10) + 0x28))(*(int *)(param_1 + 0x10),param_1 + 0xc)
     , iVar1 != 0)) {
    DirectFBError("/home8/h.wang/prebuiltsrc/prebuiltsrc/qt/qtbase/src/plugins/platforms/directfb/qdirectfbwindow.cpp:212"
                  ,iVar1);
  }
  return *(undefined4 *)(param_1 + 0xc);
}
