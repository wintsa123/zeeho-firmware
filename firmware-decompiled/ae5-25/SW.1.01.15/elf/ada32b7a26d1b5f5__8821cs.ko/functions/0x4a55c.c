// 功能：实现 recv_decache：查询、读取或获取所需数据；调用 printk，使用字符串 "%s%sRTW: %s: tid=%u seq=%d frag=%d "，根据条件分支处理，读写参数对象字段。
// 名称：recv_decache
// 地址：0x4a55c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 recv_decache(int param_1)

{
  undefined4 uVar1;
  ushort *puVar2;
  uint uVar3;
  int iVar4;
  ushort uVar5;
  uint uVar6;
  ushort uVar7;

  uVar6 = (uint)*(byte *)(param_1 + 0x25);
  if (uVar6 < 0x10) {
    iVar4 = *(int *)(param_1 + 0xbc);
    if (*(char *)(param_1 + 0x24) == '\0') {
      if ((*(byte *)(param_1 + 0x46) & 1) == 0) {
        puVar2 = (ushort *)(iVar4 + 0x1e2);
        uVar7 = *(ushort *)(iVar4 + 0x1e2);
      }
      else {
        puVar2 = (ushort *)(iVar4 + 0x1e4);
        uVar7 = *(ushort *)(iVar4 + 0x1e4);
      }
    }
    else if ((*(byte *)(param_1 + 0x46) & 1) == 0) {
      puVar2 = (ushort *)(iVar4 + (uVar6 + 0x90) * 2);
      uVar7 = *(ushort *)(iVar4 + uVar6 * 2 + 0x120);
    }
    else {
      puVar2 = (ushort *)(iVar4 + (uVar6 + 0xe1) * 2);
      uVar7 = *(ushort *)(iVar4 + uVar6 * 2 + 0x1c2);
    }
    uVar5 = *(byte *)(param_1 + 0x2a) & 0xf | *(short *)(param_1 + 0x28) << 4;
    if (uVar7 == uVar5) {
      uVar3 = *(int *)(iVar4 + 0x4e8) + 1;
      *(uint *)(iVar4 + 0x4e8) = uVar3;
      if (uVar3 % 100 == 0) {
        if (rtw_drv_log_level < 4) {
          uVar1 = 0;
        }
        else {
          printk("%s%sRTW: %s: tid=%u seq=%d frag=%d\n",&_LC0,&_LC0,"recv_decache",uVar6,
                 *(undefined2 *)(param_1 + 0x28),*(undefined1 *)(param_1 + 0x2a));
          uVar1 = 0;
        }
      }
      else {
        uVar1 = 0;
      }
    }
    else {
      *puVar2 = uVar5;
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
