// 功能：功能未能确认；检查非易失存储描述表的块类型，更新对应块的控制记录并报告异常编号。调用方含 0x8014216、0x801424a。
// 名称：FUN_080325b4
// 地址：0x80325b4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_080325b4(uint param_1,undefined1 param_2)

{
  char cVar1;

  if (param_1 < 2) {
    FUN_080206f0(3,&DAT_08055bfc,
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/NvM/NvM.c"
                 ,0x836,"Error Occure in %d",0x836);
  }
  cVar1 = (&DAT_080554ec)[param_1 * 0x28];
  if (cVar1 == '\x02') {
    *(undefined1 *)(param_1 * 0x18 + 0x2000704e) = param_2;
    *(undefined1 *)(param_1 * 0x18 + 0x20007050) = 0;
  }
  return cVar1 != '\x02';
}
