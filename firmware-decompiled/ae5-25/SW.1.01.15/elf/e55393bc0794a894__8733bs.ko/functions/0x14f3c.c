// 功能：实现 rtw_secgetmic：处理相关业务逻辑；调用 rtw_secmicappendbyte，包含循环遍历，读写参数对象字段。
// 名称：rtw_secgetmic
// 地址：0x14f3c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_secgetmic(undefined4 *param_1,undefined1 *param_2)

{
  uint uVar1;
  undefined1 *puVar3;
  undefined1 *puVar2;
  int iVar4;

  rtw_secmicappendbyte(param_1,0x5a);
  rtw_secmicappendbyte(param_1,0);
  rtw_secmicappendbyte(param_1,0);
  rtw_secmicappendbyte(param_1,0);
  rtw_secmicappendbyte(param_1,0);
  iVar4 = param_1[5];
  while (iVar4 != 0) {
    rtw_secmicappendbyte(param_1,0);
    iVar4 = param_1[5];
  }
  uVar1 = param_1[2];
  puVar3 = param_2;
  do {
    puVar2 = puVar3 + 1;
    *puVar3 = (char)uVar1;
    uVar1 = uVar1 >> 8;
    puVar3 = puVar2;
  } while (param_2 + 4 != puVar2);
  uVar1 = param_1[3];
  puVar3 = param_2 + 4;
  do {
    puVar2 = puVar3 + 1;
    *puVar3 = (char)uVar1;
    uVar1 = uVar1 >> 8;
    puVar3 = puVar2;
  } while (puVar2 != param_2 + 8);
  param_1[2] = *param_1;
  param_1[3] = param_1[1];
  param_1[5] = 0;
  param_1[4] = 0;
  return;
}
