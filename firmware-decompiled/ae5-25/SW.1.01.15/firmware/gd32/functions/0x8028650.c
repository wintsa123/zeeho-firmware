// 功能：按队列顺序读取属性描述符和取数回调，将十字节记录头与数据写入 512 字节缓冲区，成功后移除队首，剩余空间不足则停止。
// 名称：FUN_08028650
// 地址：0x8028650
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_08028650(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined2 local_30;
  ushort local_2e;
  int local_2c [2];

  iVar1 = FUN_0801fde0(0x200058e0);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_080202a2(0x200058f0,0,0x200);
    uVar3 = 0;
    local_30 = 0;
    local_2e = 0;
    local_2c[0] = 0;
    iVar1 = 0;
    while (iVar2 = FUN_0801fe34(0x200058e0,&local_30), iVar2 == 0) {
      iVar2 = FUN_0802a3ba(&DAT_080534ec,local_30,&local_2e);
      if (iVar2 == 0) {
        iVar2 = (uint)local_2e * 0x14;
        uVar5 = *(undefined4 *)(&DAT_080534f0 + iVar2);
        uVar4 = *(undefined4 *)(&DAT_080534f4 + iVar2);
        if (*(code **)(&DAT_080534f8 + iVar2) != (code *)0x0) {
          iVar1 = (**(code **)(&DAT_080534f8 + iVar2))(local_2c);
        }
        // 信号 0x2d 的回调 0x802894c 返回 16，记录占 26 字节，长度字段为 24。
        if (0x200 < (int)(uVar3 + 10 + iVar1)) break;
        iVar2 = (iVar1 + 10U & 0xffff) - 2;
        *(char *)(uVar3 + 0x200058f0) = (char)iVar2;
        *(char *)(uVar3 + 0x200058f1) = (char)((uint)iVar2 >> 8);
        *(char *)(uVar3 + 0x200058f2) = (char)uVar5;
        *(char *)(uVar3 + 0x200058f3) = (char)((uint)uVar5 >> 8);
        *(char *)(uVar3 + 0x200058f4) = (char)((uint)uVar5 >> 0x10);
        *(char *)(uVar3 + 0x200058f5) = (char)((uint)uVar5 >> 0x18);
        *(char *)(uVar3 + 0x200058f6) = (char)uVar4;
        *(char *)(uVar3 + 0x200058f7) = (char)((uint)uVar4 >> 8);
        *(char *)(uVar3 + 0x200058f8) = (char)((uint)uVar4 >> 0x10);
        *(char *)(uVar3 + 0x200058f9) = (char)((uint)uVar4 >> 0x18);
        if ((local_2c[0] != 0) && (iVar1 != 0)) {
          FUN_0802028c(uVar3 + 0x200058fa,local_2c[0],iVar1);
        }
        FUN_0801fe00(0x200058e0);
        uVar3 = iVar1 + (uVar3 + 10 & 0xffff) & 0xffff;
      }
      else {
        FUN_080206f0(1,"CFCP_VHAL",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHal.c"
                     ,0x216,"Vhal_TriggerReq fail:%d",iVar2);
      }
    }
    *param_1 = 0x200058f0;
  }
  return uVar3;
}
