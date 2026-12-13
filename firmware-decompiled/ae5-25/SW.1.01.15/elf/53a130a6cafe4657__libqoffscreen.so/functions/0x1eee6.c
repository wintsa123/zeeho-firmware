// 功能：功能未能确认；可见对 QListData::prepend、memcpy 的调用。
// 名称：FUN_0001eee6
// 地址：0x1eee6
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

void FUN_0001eee6(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  if (*(uint *)*param_1 < 2) {
    puVar1 = (undefined4 *)QListData::prepend();
  }
  else {
    puVar1 = (undefined4 *)FUN_0001ee6e(param_1,0,1);
  }
  puVar2 = operator_new(0x41c);
  uVar3 = param_2[1];
  uVar4 = param_2[2];
  uVar5 = param_2[3];
  *puVar2 = *param_2;
  puVar2[1] = uVar3;
  puVar2[2] = uVar4;
  puVar2[3] = uVar5;
  *(undefined1 *)(puVar2 + 4) = *(undefined1 *)(param_2 + 4);
  FUN_0001edd0(puVar2 + 5,param_2 + 5);
  memcpy(puVar2 + 6,param_2 + 6,0x400);
  puVar2[0x106] = param_2[0x106];
  *puVar1 = puVar2;
  return;
}
