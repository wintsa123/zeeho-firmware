// 功能：功能未能确认；可见对 av_bitstream_filter_next、strcmp 的调用。
// 名称：av_bitstream_filter_init
// 地址：0x9fdfc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 * av_bitstream_filter_init(char *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  puVar4 = (undefined4 *)0x0;
  do {
    puVar4 = (undefined4 *)av_bitstream_filter_next(puVar4);
    if (puVar4 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    iVar1 = strcmp(param_1,(char *)*puVar4);
  } while (iVar1 != 0);
  puVar2 = (undefined4 *)av_mallocz(0x10);
  iVar1 = puVar4[1];
  puVar2[1] = puVar4;
  uVar3 = 0;
  if (iVar1 != 0) {
    uVar3 = av_mallocz(iVar1);
  }
  *puVar2 = uVar3;
  return puVar2;
}
