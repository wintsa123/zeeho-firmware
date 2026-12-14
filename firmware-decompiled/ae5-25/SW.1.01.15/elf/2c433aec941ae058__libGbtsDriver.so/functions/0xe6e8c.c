// 功能：QCA6125 补丁 0x2180c，由 0x1428c 槽获取两段数据，跨区段读取头字段并换算计数，成功路径通过 0x14290 消费 6 字节。
// 名称：FUN_000e6e8c
// 地址：0xe6e8c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x2180c 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_000e6e8c(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  longlong lVar5;
  ushort auStack_5c [2];
  ushort auStack_58 [2];
  undefined1 *puStack_54;
  undefined4 uStack_50;
  undefined2 uStack_4c;
  undefined4 uStack_48;
  ushort uStack_44;
  undefined1 *apuStack_40 [2];
  undefined1 auStack_38 [12];
  undefined4 uStack_2c;
  undefined2 uStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  undefined4 *puStack_18;

  iVar1 = *_DAT_00021990;
  uVar4 = 0;
  puVar3 = &uStack_2c;
  iStack_24 = iVar1;
  iStack_20 = param_1;
  iStack_1c = param_2;
  puStack_18 = param_3;
  (*(code *)*_DAT_00021994)(&puStack_54,auStack_5c,apuStack_40,auStack_58);
  if (5 < (uint)auStack_5c[0] + (uint)auStack_58[0]) {
    if (iStack_20 != 0) {
      iVar2 = 6;
      do {
        if (auStack_5c[0] == 0) {
          *(undefined1 *)puVar3 = *apuStack_40[0];
          apuStack_40[0] = apuStack_40[0] + 1;
          auStack_58[0] = auStack_58[0] - 1;
        }
        else {
          *(undefined1 *)puVar3 = *puStack_54;
          puStack_54 = puStack_54 + 1;
          auStack_5c[0] = auStack_5c[0] - 1;
        }
        puVar3 = (undefined4 *)((int)puVar3 + 1);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      uStack_50 = uStack_2c;
      uStack_4c = uStack_28;
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = uStack_2c;
      }
      puVar3 = _DAT_00021998;
      (*(code *)*_DAT_00021998)(&uStack_50,*(int *)(iStack_1c + 0x164) + 0x14,auStack_38);
      (*(code *)*puVar3)(auStack_38,_DAT_0002199c,&uStack_48);
      lVar5 = func_0x00055440(uStack_48,_DAT_000219a0);
      uVar4 = (uint)(lVar5 + (ulonglong)uStack_44) >> 4 |
              (int)(lVar5 + (ulonglong)uStack_44 >> 0x20) * 0x10000000;
    }
    (*(code *)*_DAT_000219a4)(6);
  }
  if (iStack_24 != iVar1) {
    func_0x00055410();
  }
  return uVar4;
}
