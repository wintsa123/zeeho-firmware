// 功能：功能未能确认；可见对 avcodec_enum_to_chroma_pos 的调用。
// 名称：avcodec_chroma_pos_to_enum
// 地址：0x33fdf8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int avcodec_chroma_pos_to_enum(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_28;
  int local_24 [2];

  iVar2 = 1;
  while( true ) {
    iVar3 = iVar2 + 1;
    iVar1 = avcodec_enum_to_chroma_pos(&local_28,local_24,iVar2);
    if (((iVar1 == 0) && (local_28 == param_1)) && (local_24[0] == param_2)) break;
    iVar2 = iVar3;
    if (iVar3 == 7) {
      return 0;
    }
  }
  return iVar2;
}
