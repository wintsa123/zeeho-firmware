// 功能：功能未能确认；可见返回表达式 uVar3 - uVar2。
// 名称：FUN_0008b8ec
// 地址：0x8b8ec
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0008b8ec(byte *param_1,byte *param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = (uint)*param_1;
  uVar2 = (uint)*param_2;
  if (uVar2 == uVar3) {
    do {
      bVar1 = uVar3 == 0;
      uVar3 = 0;
      if (bVar1) break;
      param_1 = param_1 + 1;
      uVar3 = (uint)*param_1;
      param_2 = param_2 + 1;
      uVar2 = (uint)*param_2;
    } while (uVar3 == uVar2);
  }
  return uVar3 - uVar2;
}
