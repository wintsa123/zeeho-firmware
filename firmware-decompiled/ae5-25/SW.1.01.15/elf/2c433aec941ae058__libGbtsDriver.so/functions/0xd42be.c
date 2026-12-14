// 功能：QCA1023 补丁 0x20f22，申请临时记录并按对象 +0xad 编号填充列表，释放后将计算值写到输出 +0x1e 和 +0x18。
// 名称：FUN_000d42be
// 地址：0xd42be
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA1023 补丁 0x20f22 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_000d42be(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  short sStack_30;
  undefined2 uStack_2e;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  iStack_24 = param_1;
  iStack_20 = param_2;
  uStack_1c = param_3;
  uStack_18 = param_4;
  iVar2 = (*(code *)*_DAT_00020fc0)(0x8c);
  if (iVar2 != 0) {
    if (param_1 == 0) {
      uVar1 = 0xff;
    }
    else {
      uVar1 = *(undefined1 *)(param_1 + 0xad);
    }
    (*(code *)*_DAT_00020fc8)(iVar2,*(undefined4 *)(_DAT_00020fc4 + 0x10),uVar1);
  }
  iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x110) + 0x30);
  uVar1 = func_0x00025914((uint)*(ushort *)(iVar3 + 0xe) + (uint)*(ushort *)(iVar3 + 0x10) + 0x6b0,
                          _DAT_00020fcc);
  uVar4 = (*(code *)*_DAT_00020fd0)(uStack_1c,uStack_18,param_5,uVar1,iVar2,&sStack_30);
  if (iVar2 != 0) {
    (*(code *)*_DAT_00020fd4)(iVar2);
  }
  *(short *)(param_2 + 0x1e) = sStack_30 << 1;
  *(undefined2 *)(param_2 + 0x18) = uStack_2e;
  return uVar4;
}
