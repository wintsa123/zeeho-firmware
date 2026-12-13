// 功能：按二维码版本和纠错等级，从总码字数中扣除纠错码字数得到数据容量。
// 名称：QRspec_getDataLength
// 地址：0x17b89c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

int QRspec_getDataLength(int param_1,int param_2)

{
  return *(int *)(&DAT_001a920c + param_1 * 0x1c) -
         *(int *)(&DAT_001a9214 + (param_1 * 7 + param_2) * 4);
}
