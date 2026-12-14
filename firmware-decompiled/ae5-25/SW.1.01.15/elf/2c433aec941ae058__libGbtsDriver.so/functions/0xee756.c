// 功能：QCA6125 补丁 0x290d6，经 0x14230 槽核对五字节输入，再依据 +3 和 +4 分派，部分路径更新 0x10134 标志或调用对象回调。
// 名称：FUN_000ee756
// 地址：0xee756
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x290d6 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000ee756(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  code *pcVar6;
  uint uVar7;
  short sStack_22;
  undefined4 *apuStack_20 [3];

  iVar3 = (*(code *)*_DAT_000292c8)(param_1,_DAT_000292c4,5);
  piVar2 = _DAT_000292b4;
  if (iVar3 == 0) {
    return;
  }
  if (*(char *)(param_1 + 3) == '\x01') {
    if (*(char *)(param_1 + 4) == '$') {
      *_DAT_000292cc = 1;
      goto LAB_0002910a;
    }
  }
  else if (*(char *)(param_1 + 3) != '\0') goto LAB_0002910a;
  if (*(char *)(param_1 + 4) != '+') {
LAB_0002910a:
    func_0x000556d4(param_1);
    return;
  }
  sStack_22 = 0;
  apuStack_20[0] = (undefined4 *)0x0;
  if (*(char *)(param_1 + 3) != '\x01') {
    puVar4 = (undefined4 *)*_DAT_000292b4;
    if (puVar4 != (undefined4 *)0x0) {
      sStack_22 = ((ushort)*puVar4 & 0xff) * 8 + 4;
      apuStack_20[0] = puVar4;
    }
    goto LAB_0002914e;
  }
  uVar7 = (uint)*(byte *)(param_1 + 5);
  if ((uVar7 < 5) || (*(char *)(param_1 + 4) != '+')) {
    uVar7 = func_0x000556c8(param_1,apuStack_20);
  }
  else {
    if ((*(int *)(param_1 + 6) != 0) && (*(int *)(param_1 + 6) * 8 + 4U == uVar7)) {
      if (*_DAT_000292b4 != 0) {
        (*(code *)*_DAT_000292b8)();
        *piVar2 = 0;
      }
      iVar3 = (*(code *)*_DAT_000292bc)(uVar7);
      *piVar2 = iVar3;
      if (iVar3 != 0) {
        func_0x00055434(iVar3,param_1 + 6,uVar7);
        apuStack_20[0] = (undefined4 *)*piVar2;
        goto LAB_000291ca;
      }
    }
    uVar7 = 0;
  }
LAB_000291ca:
  sStack_22 = (short)uVar7;
LAB_0002914e:
  cVar1 = (char)sStack_22;
  puVar5 = (undefined1 *)(*(code *)*_DAT_000292d0)(cVar1);
  if (puVar5 == (undefined1 *)0x0) {
    return;
  }
  if ((apuStack_20[0] != (undefined4 *)0x0) && (sStack_22 != 0)) {
    func_0x00055434(puVar5 + 6,apuStack_20[0]);
  }
  *puVar5 = 0xff;
  puVar4 = _DAT_000292d8;
  puVar5[1] = cVar1 + '\x04';
  puVar5[2] = 0xb;
  puVar5[3] = *(undefined1 *)(param_1 + 3);
  puVar5[4] = 0x2b;
  puVar5[5] = cVar1;
  (*(code *)*puVar4)(puVar5,_DAT_000292d4);
  if (*_DAT_000292dc == 0) {
    return;
  }
  pcVar6 = *(code **)(*_DAT_000292dc + 0xc);
  if (pcVar6 == (code *)0x0) {
    return;
  }
  (*pcVar6)(0);
  return;
}
