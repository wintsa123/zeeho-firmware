// 功能：BW2231 内嵌 QCA 补丁 0x23258，核对消息指针和 +0xe 的状态，经分派表处理后写入关联对象的下一项，失配时释放原消息。
// 名称：FUN_000ab9cc
// 地址：0xab9cc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// BW2231 内嵌 QCA 补丁 0x23258 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000ab9cc(undefined4 *param_1)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;

  if (((*_DAT_0002341c & 1) == 0) && (*_DAT_0002341c != 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  iVar5 = *(int *)param_1[1];
  if (*(undefined4 **)(iVar5 + 8) == param_1) {
    if (*(char *)((int)param_1 + 0xe) != '\x01') {
      if (*(int *)(iVar5 + 0xc) != 0) {
        (**(code **)(_DAT_00023424 + (uint)*(byte *)(*(int *)(iVar5 + 0xc) + 0xe) * 4))();
        *(undefined1 *)(*(int *)(iVar5 + 0xc) + 0xf) = *(undefined1 *)(*(int *)(iVar5 + 0xc) + 0xe);
        *(undefined1 *)(*(int *)(iVar5 + 0xc) + 0xe) = 0;
        *(undefined2 *)(*(int *)(iVar5 + 0xc) + 10) = 0;
        *(undefined2 *)(*(int *)(iVar5 + 0xc) + 8) = 0;
        *(undefined4 *)(iVar5 + 0xc) = 0;
      }
      if ((*(char *)(iVar5 + 0x36) != '\0') && (!bVar1)) {
        (*(code *)*_DAT_00023418)(iVar5);
        iVar3 = *(int *)(iVar5 + 0xc);
        if (iVar3 != 0) {
          if (*(char *)(*(int *)(iVar3 + 4) + 8) != '\0') {
            *(byte *)(iVar5 + 5) = *(byte *)(iVar5 + 5) | 1;
          }
          if (*(char *)(*(int *)(iVar3 + 4) + 9) != '\0') {
            *(byte *)(iVar5 + 5) = *(byte *)(iVar5 + 5) & 0xfb | 2;
          }
        }
      }
      *(byte *)(iVar5 + 4) = *(byte *)(iVar5 + 4) ^ 1;
      *(undefined1 *)(iVar5 + 3) = 0;
    }
    uVar2 = *(ushort *)(iVar5 + 0x7a);
    if ((int)((uint)uVar2 << 0x10) < 0) {
      uVar2 = (ushort)((uVar2 & _DAT_00023428) << 1);
      *(ushort *)(iVar5 + 0x7a) = uVar2;
    }
    *(ushort *)(iVar5 + 0x7a) = uVar2 | 0x8000;
    uVar4 = (*(code *)*_DAT_00023400)(iVar5,*_DAT_000233fc);
    (*(code *)*_DAT_00023404)(*(undefined4 *)(iVar5 + 0x14),uVar4);
    if (*(int *)(iVar5 + 0xc) == 0) {
      iVar3 = (*(code *)*_DAT_000233e0)(iVar5 + 0x7a);
      (*(code *)*_DAT_000233e4)(*(undefined1 *)(iVar5 + 0x78),iVar3 != 0,1);
    }
    *param_1 = *(undefined4 *)(iVar5 + 0x1c);
    (*(code *)*_DAT_000233ec)(param_1,*(undefined4 *)(_DAT_000233e8 + 8));
  }
  else {
    func_0x00027964(param_1);
    (*(code *)*_DAT_00023420)(param_1);
  }
  return 0;
}
