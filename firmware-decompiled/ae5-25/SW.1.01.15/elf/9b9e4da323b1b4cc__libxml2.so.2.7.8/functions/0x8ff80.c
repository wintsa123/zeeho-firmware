// 功能：功能未能确认；可见对 xmlStopParser、__xmlGenericError 的调用。
// 名称：xmlTextReaderGetRemainder
// 地址：0x8ff80
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4
xmlTextReaderGetRemainder
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  code *pcVar3;

  uVar1 = 0;
  if ((param_1 != (undefined4 *)0x0) && (uVar1 = 0, param_1[0x10] != 0)) {
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    *param_1 = 3;
    if (param_1[5] != 0) {
      xmlStopParser();
      if (*(int *)(param_1[5] + 8) != 0) {
        if (param_1[0x14] == 0) {
          FUN_0008f3cc(param_1);
        }
        *(undefined4 *)(param_1[5] + 8) = 0;
      }
    }
    if ((param_1[3] & 1) == 0) {
      puVar2 = (undefined4 *)__xmlGenericError();
      pcVar3 = (code *)*puVar2;
      puVar2 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar3)(*puVar2,"Unimplemented block at %s:%d\n","xmlreader.c",0x9c7,param_4);
      uVar1 = 0;
    }
    else {
      uVar1 = param_1[7];
      param_1[3] = param_1[3] - 1;
      param_1[7] = 0;
    }
  }
  return uVar1;
}
