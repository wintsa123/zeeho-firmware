// 功能：BW2231 内嵌 QCA 补丁 0x22fbe，判断对象是否仍为当前消息，按状态和全局模式选择通知或重新入队，失配时清理并释放。
// 名称：FUN_000ab732
// 地址：0xab732
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// BW2231 内嵌 QCA 补丁 0x22fbe 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000ab732(undefined4 *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  short sVar4;
  ushort uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  undefined1 uStack_20;

  uStack_20 = 1;
  if (((*_DAT_00023130 & 1) == 0) && (*_DAT_00023130 != 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if ((param_1 != (undefined4 *)0x0) && (*(char *)((int)param_1 + 0xe) == '\x01')) {
    uVar6 = func_0x00027970(param_1);
    return uVar6;
  }
  piVar10 = (int *)param_1[1];
  iVar9 = *piVar10;
  if (*(undefined4 **)(iVar9 + 8) == param_1) {
    if (*(int *)(iVar9 + 0xc) != 0) {
      (**(code **)(_DAT_000230f0 + (uint)*(byte *)(*(int *)(iVar9 + 0xc) + 0xe) * 4))();
      *(undefined1 *)(*(int *)(iVar9 + 0xc) + 0xf) = *(undefined1 *)(*(int *)(iVar9 + 0xc) + 0xe);
      *(undefined1 *)(*(int *)(iVar9 + 0xc) + 0xe) = 0;
      *(undefined2 *)(*(int *)(iVar9 + 0xc) + 10) = 0;
      *(undefined2 *)(*(int *)(iVar9 + 0xc) + 8) = 0;
      *(undefined4 *)(iVar9 + 0xc) = 0;
    }
    if (*(ushort *)(iVar9 + 0x70) != 0) {
      if ((ushort)*(byte *)(iVar9 + 0x35) < *(ushort *)(iVar9 + 0x70)) {
        *(ushort *)((int)param_1 + 10) = *(ushort *)((int)param_1 + 10) & 0x7fff;
        sVar4 = *(short *)(iVar9 + 0x70) - (ushort)*(byte *)(iVar9 + 0x35);
      }
      else {
        *(ushort *)((int)param_1 + 10) = *(ushort *)((int)param_1 + 10) | 0x8000;
        sVar4 = 0;
      }
      *(short *)(iVar9 + 0x70) = sVar4;
    }
    uVar5 = *(ushort *)(iVar9 + 0x7a);
    if ((int)((uint)uVar5 << 0x10) < 0) {
      uVar5 = (ushort)((uVar5 & _DAT_00023134) << 1);
      *(ushort *)(iVar9 + 0x7a) = uVar5;
    }
    *(ushort *)(iVar9 + 0x7a) = uVar5 | 0x8000;
    puVar2 = _DAT_000233e8;
    if ((-1 < (int)((uint)*(byte *)(iVar9 + 0x77) << 0x1c)) &&
       (uVar8 = (uint)*(ushort *)(*(int *)(iVar9 + 0x14) + 0x78),
       (int)(uVar8 << 0x1e) >> 0x1f == (int)(uVar8 << 0x1f) >> 0x1f)) {
      uVar6 = *(undefined4 *)(*(int *)(iVar9 + 0x14) + 0x10);
      _DAT_000233e8[5] = iVar9;
      *puVar2 = uVar6;
      if ((*(byte *)((int)piVar10 + 10) & 3) != 0) {
        iVar7 = (*(code *)*_DAT_000233f0)
                          (iVar9,*(undefined2 *)((int)piVar10 + 6),*(undefined1 *)(iVar9 + 0x36));
        if (iVar7 != 0) {
          *(byte *)((int)piVar10 + 10) = *(byte *)((int)piVar10 + 10) & 0xfd;
        }
        *(byte *)((int)piVar10 + 10) = *(byte *)((int)piVar10 + 10) & 0xfe;
      }
      *(byte *)(iVar9 + 4) = *(byte *)(iVar9 + 4) ^ 1;
      if ((*(char *)(iVar9 + 0x36) == '\0') || (bVar1)) {
        uStack_20 = 3;
      }
      else {
        (*(code *)*_DAT_00023418)(iVar9);
      }
      if (*(char *)(*(int *)(*(int *)(iVar9 + 0x14) + 0xc) + 0xed) == '\0') {
        iVar7 = _DAT_000233f4 + 0x39c;
        puVar2[3] = iVar9;
        puVar2[1] = iVar7;
      }
      else {
        puVar2[1] = _DAT_000233f4 + 0x3d4;
      }
      *(undefined1 *)((int)puVar2 + 0x1e) = 1;
      *(short *)(puVar2 + 6) = (short)piVar10[1];
      *(undefined2 *)((int)puVar2 + 0x1a) = *(undefined2 *)((int)piVar10 + 6);
      *(short *)(puVar2 + 7) = (short)piVar10[2];
      puVar3 = _DAT_000233f8;
      *(undefined1 *)((int)puVar2 + 0x1f) = uStack_20;
      (*(code *)*puVar3)(0x23);
      uVar6 = (*(code *)*_DAT_00023400)(iVar9,*_DAT_000233fc);
      (*(code *)*_DAT_00023404)(*(undefined4 *)(iVar9 + 0x14),uVar6);
      *param_1 = *(undefined4 *)(iVar9 + 0x1c);
      (*(code *)*_DAT_000233ec)(param_1,puVar2[2]);
      *_DAT_00023408 = 1;
      (*(code *)*_DAT_0002340c)(iVar9 + 0x3c);
      (*(code *)*_DAT_00023410)(*param_1,2);
      (*(code *)*_DAT_00023414)();
      return 1;
    }
    uVar6 = (*(code *)*_DAT_00023138)(iVar9,*_DAT_000230ec);
    (*(code *)*_DAT_0002313c)(*(undefined4 *)(iVar9 + 0x14),uVar6);
    *param_1 = *(undefined4 *)(iVar9 + 0x1c);
    iVar7 = (*(code *)*_DAT_000233e0)(iVar9 + 0x7a);
    (*(code *)*_DAT_000233e4)(*(undefined1 *)(iVar9 + 0x78),iVar7 != 0,1);
    (*(code *)*_DAT_000233ec)(param_1,_DAT_000233e8[2]);
  }
  else {
    func_0x00027964(param_1);
    (*(code *)*_DAT_000230d8)(param_1);
  }
  return 0;
}
