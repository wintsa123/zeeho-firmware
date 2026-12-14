// 功能：实现 rtw_get_chplan_hdl：查询、读取或获取所需数据；调用 dbg_rtw_vmalloc、_rtw_memcpy，使用字符串 "rtw_get_chplan_hdl"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_get_chplan_hdl
// 地址：0x3bc68
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_get_chplan_hdl(int param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;

  if (param_2 == (undefined4 *)0x0) {
    return 4;
  }
  iVar4 = *(int *)(param_1 + 0x14);
  puVar2 = (undefined4 *)
           dbg_rtw_vmalloc((uint)*(byte *)(iVar4 + 0x689) * 0x10 + 0x1c,0,"rtw_get_chplan_hdl",
                           0x4309);
  if (puVar2 == (undefined4 *)0x0) {
    uVar3 = 10;
  }
  else {
    *puVar2 = *(undefined4 *)(iVar4 + 0x674);
    puVar2[1] = *(undefined4 *)(iVar4 + 0x678);
    *(undefined1 *)(puVar2 + 2) = *(undefined1 *)(iVar4 + 0x67c);
    *(undefined1 *)((int)puVar2 + 9) = *(undefined1 *)(iVar4 + 0x67d);
    *(undefined1 *)((int)puVar2 + 10) = *(undefined1 *)(iVar4 + 0x67e);
    puVar2[3] = *(undefined4 *)(iVar4 + 0xab8);
    puVar2[4] = *(undefined4 *)(iVar4 + 0xabc);
    *(undefined1 *)(puVar2 + 5) = *(undefined1 *)(iVar4 + 0xac8);
    *(undefined1 *)((int)puVar2 + 0x15) = *(undefined1 *)(iVar4 + 0xac9);
    *(undefined1 *)((int)puVar2 + 0x16) = *(undefined1 *)(iVar4 + 0xad5);
    *(undefined1 *)((int)puVar2 + 0x17) = *(undefined1 *)(iVar4 + 0x682);
    bVar1 = *(byte *)(iVar4 + 0x689);
    *(byte *)(puVar2 + 6) = bVar1;
    _rtw_memcpy(puVar2 + 7,iVar4 + 0x68c,(uint)bVar1 << 4);
    *(undefined4 **)*param_2 = puVar2;
    uVar3 = 0;
  }
  return uVar3;
}
