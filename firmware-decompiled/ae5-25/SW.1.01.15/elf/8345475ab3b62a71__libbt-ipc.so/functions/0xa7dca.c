// 功能：BW2231 内嵌 QCA 补丁 0x1f656，依据 +0xc 的总长遍历变长字段，按类型选择 2、4 或 16 字节的标识长度并查找匹配项。
// 名称：FUN_000a7dca
// 地址：0xa7dca
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// BW2231 内嵌 QCA 补丁 0x1f656 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000a7dca(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uStack_48;
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [4];
  int iStack_20;
  int iStack_1c;
  int iStack_18;

  iVar2 = *_DAT_0001f7f0;
  uVar3 = (uint)*(byte *)(param_1 + 0xc);
  uStack_48 = 0;
  iStack_20 = iVar2;
  iStack_1c = param_1;
  iStack_18 = param_2;
  if (uVar3 != 0) {
    do {
      iVar4 = iStack_1c + uStack_48;
      uVar7 = (uint)*(byte *)(iVar4 + 0xd);
      uStack_48 = uVar7 + uStack_48 + 1 & 0xff;
      if (uVar3 < uStack_48) break;
      bVar1 = *(byte *)(iVar4 + 0xe);
      if (bVar1 == 6) {
LAB_0001f6ce:
        iVar10 = 0x10;
LAB_0001f6d0:
        uVar8 = 0;
        if (0 < (int)(uVar7 - 1)) {
          do {
            if (iVar10 == 0x10) {
              iVar6 = 0x10;
              puVar5 = auStack_30;
            }
            else {
              func_0x000272a4(auStack_30,_DAT_0001f7f4,0x10);
              puVar5 = auStack_24;
              iVar6 = iVar10;
            }
            func_0x000272a4(puVar5,iVar4 + 0xf + uVar8,iVar6);
            iVar6 = func_0x00027424(auStack_30,param_2 + 6,0x10);
            if (iVar6 == 0) {
              uVar9 = 1;
              goto LAB_0001f716;
            }
            uVar8 = uVar8 + iVar10 & 0xff;
          } while ((int)uVar8 < (int)(*(byte *)(iVar4 + 0xd) - 1));
        }
      }
      else {
        if (6 < bVar1) {
          if (bVar1 != 7) {
            if (bVar1 == 0x14) goto LAB_0001f6c6;
            if (bVar1 != 0x15) {
              if (bVar1 == 0x1f) goto LAB_0001f6ca;
              goto LAB_0001f70c;
            }
          }
          goto LAB_0001f6ce;
        }
        if ((bVar1 == 2) || (bVar1 == 3)) {
LAB_0001f6c6:
          iVar10 = 2;
          goto LAB_0001f6d0;
        }
        if ((bVar1 == 4) || (bVar1 == 5)) {
LAB_0001f6ca:
          iVar10 = 4;
          goto LAB_0001f6d0;
        }
      }
LAB_0001f70c:
    } while (uStack_48 < uVar3);
  }
  uVar9 = 0;
LAB_0001f716:
  if (iStack_20 != iVar2) {
    func_0x000272b0();
  }
  return uVar9;
}
