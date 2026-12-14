// 功能：实现 avio_close_dyn_buf：清理、释放相关资源或注销对象；调用 avio_write、avio_flush、av_free，操作全局量 DAT_000afb78，根据条件分支处理，读写参数对象字段。
// 名称：avio_close_dyn_buf
// 地址：0x2f698
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int avio_close_dyn_buf(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    *param_2 = 0;
    return 0;
  }
  iVar2 = 0;
  if (*(int *)(param_1 + 0x3c) == 0) {
    iVar2 = 0x20;
    avio_write(param_1,&DAT_000afb78,0x20,0,param_4);
  }
  avio_flush(param_1);
  iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 4);
  *param_2 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xc);
  av_free();
  av_free(param_1);
  return iVar1 - iVar2;
}
