// 功能：实现 avpriv_unlock_avformat：执行同步、等待或加解锁操作；操作全局量 DAT_005c9214、DAT_00a29e20，根据条件分支处理。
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
