// 功能：实现 recvframe_defrag：处理相关业务逻辑；调用 rtw_end_of_queue_search、printk、rtw_free_recvframe、rtw_free_recvframe_queue、_rtw_memcpy，使用字符串 "%s%sRTW: %s non-consective PN! old:%llu, new:…"，根据条件分支处理，包含循环遍历。
// 名称：recvframe_defrag
// 地址：0x4b64c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int * recvframe_defrag(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  char cVar9;
  uint uVar10;
  uint uVar11;
  uint local_3c;

  param_1 = param_1 + 0x1234;
  piVar8 = (int *)*param_2;
  bVar4 = *(byte *)((int)piVar8 + 0x2f) & 0xef;
  if (bVar4 == 7 || bVar4 == 4) {
    local_3c = *(uint *)(piVar8[0x2b] + (uint)*(byte *)((int)piVar8 + 0x21) + 4);
    uVar10 = (uint)*(ushort *)(piVar8[0x2b] + (uint)*(byte *)((int)piVar8 + 0x21)) |
             local_3c << 0x10;
    local_3c = local_3c >> 0x10;
  }
  else {
    uVar10 = 0;
    local_3c = 0;
  }
  piVar5 = (int *)piVar8[1];
  iVar2 = *piVar8;
  *(int **)(iVar2 + 4) = piVar5;
  *piVar5 = iVar2;
  *piVar8 = (int)piVar8;
  piVar8[1] = (int)piVar8;
  if (*(char *)((int)piVar8 + 0x2a) == '\0') {
    puVar7 = (undefined4 *)*param_2;
    cVar9 = '\x01';
    while (iVar2 = rtw_end_of_queue_search(param_2,puVar7), iVar2 == 0) {
      bVar4 = *(byte *)((int)puVar7 + 0x2f) & 0xef;
      if (bVar4 == 4 || bVar4 == 7) {
        uVar1 = *(uint *)(puVar7[0x2b] + (uint)*(byte *)((int)puVar7 + 0x21) + 4);
        uVar11 = uVar1 << 0x10 |
                 *(uint *)(puVar7[0x2b] + (uint)*(byte *)((int)puVar7 + 0x21)) & 0xffff;
        uVar1 = uVar1 >> 0x10;
        if (local_3c + (0xfffffffe < uVar10) != uVar1 || uVar10 + 1 != uVar11) {
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: %s non-consective PN! old:%llu, new:%llu\n",&_LC0,&_LC0,
                   "recvframe_defrag",uVar10,local_3c,uVar11,uVar1);
          }
          rtw_free_recvframe(piVar8,param_1);
          rtw_free_recvframe_queue(param_2,param_1);
          return (int *)0x0;
        }
      }
      else {
        uVar11 = uVar10;
        uVar1 = local_3c;
      }
      uVar10 = uVar11;
      if (piVar8[6] != puVar7[6]) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: Inconsistent key track, drop fragmented frame!\n",&_LC0,&_LC0);
        }
        rtw_free_recvframe(piVar8,param_1);
        rtw_free_recvframe_queue(param_2,param_1);
        return (int *)0x0;
      }
      if (*(char *)((int)puVar7 + 0x2a) != cVar9) {
        rtw_free_recvframe(piVar8,param_1);
        rtw_free_recvframe_queue(param_2,param_1);
        return (int *)0x0;
      }
      uVar11 = (uint)(byte)(*(char *)((int)puVar7 + 0x21) + *(char *)(puVar7 + 0xc));
      if (puVar7 != (undefined4 *)0x0) {
        iVar2 = puVar7[0x2b];
        uVar3 = iVar2 + uVar11;
        puVar7[0x2b] = uVar3;
        if ((uint)puVar7[0x2c] < uVar3) {
          puVar7[0x2b] = iVar2;
        }
        else {
          puVar7[0x29] = puVar7[0x29] - uVar11;
        }
      }
      iVar2 = piVar8[0x2c];
      if ((uint)(piVar8[0x2d] - iVar2) < (uint)puVar7[0x29]) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: Not enough buffer space, drop fragmented frame!\n",&_LC0,&_LC0);
        }
        rtw_free_recvframe(piVar8,param_1);
        rtw_free_recvframe_queue(param_2,param_1);
        return (int *)0x0;
      }
      cVar9 = cVar9 + '\x01';
      if (piVar8 == (int *)0x0) {
        _rtw_memcpy(uRam000000b0,puVar7[0x2b]);
      }
      else {
        uVar11 = iVar2 - (uint)*(byte *)((int)piVar8 + 0x31);
        piVar8[0x2c] = uVar11;
        if (uVar11 < (uint)piVar8[0x2b]) {
          piVar8[0x2c] = iVar2;
        }
        else {
          piVar8[0x29] = piVar8[0x29] - (uint)*(byte *)((int)piVar8 + 0x31);
        }
        _rtw_memcpy(piVar8[0x2c],puVar7[0x2b],puVar7[0x29]);
        iVar2 = puVar7[0x29];
        iVar6 = piVar8[0x2c];
        uVar11 = iVar6 + iVar2;
        piVar8[0x2c] = uVar11;
        if ((uint)piVar8[0x2d] < uVar11) {
          piVar8[0x2c] = iVar6;
        }
        else {
          piVar8[0x29] = piVar8[0x29] + iVar2;
        }
      }
      *(undefined1 *)((int)piVar8 + 0x31) = *(undefined1 *)((int)puVar7 + 0x31);
      puVar7 = (undefined4 *)*puVar7;
      local_3c = uVar1;
    }
    rtw_free_recvframe_queue(param_2,param_1);
  }
  else {
    rtw_free_recvframe(piVar8,param_1);
    rtw_free_recvframe_queue(param_2,param_1);
    piVar8 = (int *)0x0;
  }
  return piVar8;
}
