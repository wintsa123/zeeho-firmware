// 功能：实现 av_register_codec_parser：初始化、分配或创建对象并建立所需关联；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 DAT_0096e9d8、LAB_002b8242，根据条件分支处理，包含循环遍历。
// 名称：av_register_codec_parser
// 地址：0x2b8224
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void av_register_codec_parser(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  do {
    iVar2 = DAT_0096e9d8;
    *(int *)(param_1 + 0x28) = DAT_0096e9d8;
    iVar3 = DAT_0096e9d8;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(0x96e9d8);
      if (DAT_0096e9d8 != iVar2) goto LAB_002b8242;
      bVar1 = (bool)hasExclusiveAccess(0x96e9d8);
    } while (!bVar1);
    DAT_0096e9d8 = param_1;
LAB_002b8242:
    DataMemoryBarrier(0x1b);
    if (iVar2 == iVar3) {
      return;
    }
  } while( true );
}
