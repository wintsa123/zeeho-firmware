// 功能：实现 avfilter_graph_dump：输出日志或调试信息；调用 av_bprint_init、FUN_00041308、av_bprint_finalize，读写参数对象字段，返回处理结果。
// 名称：avfilter_graph_dump
// 地址：0x4172c
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 avfilter_graph_dump(int param_1)

{
  undefined4 local_414;
  undefined1 auStack_410 [4];
  int local_40c;

  av_bprint_init(auStack_410,0);
  FUN_00041308(auStack_410,param_1 + 8,param_1 + 0x14);
  av_bprint_init(auStack_410,local_40c + 1);
  FUN_00041308(auStack_410,param_1 + 8,param_1 + 0x14);
  av_bprint_finalize(auStack_410,&local_414);
  return local_414;
}
