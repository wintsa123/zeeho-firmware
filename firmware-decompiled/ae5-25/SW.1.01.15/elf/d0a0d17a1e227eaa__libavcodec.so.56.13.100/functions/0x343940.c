// 功能：功能未能确认；检查函数指针 DAT_005c9214 是否为空。
// 名称：avpriv_unlock_avformat
// 地址：0x343940
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int avpriv_unlock_avformat
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = 0;
  if (DAT_005c9214 != (code *)0x0) {
    iVar1 = (*DAT_005c9214)(&DAT_00a29e20,2,param_3,DAT_005c9214,param_4);
    iVar1 = -(uint)(iVar1 != 0);
  }
  return iVar1;
}
