// 功能：功能未能确认；检查条件 param_3 < 1。
// 名称：uni2char
// 地址：0xc04de720
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 uni2char(uint param_1,char *param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;

  if (param_3 < 1) {
    return 0xffffffdc;
  }
  if ((*(int *)(&DAT_c06d9b1c + (param_1 >> 8) * 4) == 0) ||
     (cVar1 = *(char *)(*(int *)(&DAT_c06d9b1c + (param_1 >> 8) * 4) + (param_1 & 0xff)),
     cVar1 == '\0')) {
    uVar2 = 0xffffffea;
  }
  else {
    uVar2 = 1;
    *param_2 = cVar1;
  }
  return uVar2;
}
