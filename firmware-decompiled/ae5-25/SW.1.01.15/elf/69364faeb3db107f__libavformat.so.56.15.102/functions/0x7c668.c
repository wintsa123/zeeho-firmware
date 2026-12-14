// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_read，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0007c668
// 地址：0x7c668
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0007c668(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;

  iVar1 = avio_read(param_1,param_2,0x10);
  if (iVar1 < 0x10) {
    *param_2 = 0;
    param_2[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    param_2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    param_2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    return 0xbebbb1b7;
  }
  return 0;
}
