// 功能：实现 gco2D_UnSet2DEngine：设置、写入或发送数据；调用 FUN_00026de4，操作全局量 DAT_00055520，根据条件分支处理，读写参数对象字段。
// 名称：gco2D_UnSet2DEngine
// 地址：0x1ee14
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gco2D_UnSet2DEngine(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  DAT_00055520 = DAT_00055520 + 1;
  if (*(int *)(param_1 + 0x2198) != 0) {
    iVar1 = FUN_00026de4(*(int *)(param_1 + 0x2198),1,param_3,DAT_00055520,param_4);
    if (iVar1 < 0) {
      DAT_00055520 = DAT_00055520 + 1;
    }
    *(undefined4 *)(param_1 + 0x2198) = 0;
  }
  DAT_00055520 = DAT_00055520 + 1;
  return 0;
}
