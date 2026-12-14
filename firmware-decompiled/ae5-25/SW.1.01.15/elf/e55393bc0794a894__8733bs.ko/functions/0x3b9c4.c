// 功能：实现 rtw_get_chplan_hdl：查询、读取或获取所需数据；调用 _rtw_vmalloc、_rtw_memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_get_chplan_hdl
// 地址：0x3b9c4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_get_chplan_hdl(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;

  if (param_2 == (undefined4 *)0x0) {
    return 4;
  }
  iVar5 = *(int *)(param_1 + 0x14);
  puVar3 = (undefined4 *)_rtw_vmalloc((uint)*(byte *)(iVar5 + 0x680) * 0x10 + 0x1c);
  if (puVar3 == (undefined4 *)0x0) {
    uVar4 = 10;
  }
  else {
    *puVar3 = *(undefined4 *)(iVar5 + 0x66c);
    puVar3[1] = *(undefined4 *)(iVar5 + 0x670);
    *(undefined1 *)(puVar3 + 2) = *(undefined1 *)(iVar5 + 0x674);
    *(undefined1 *)((int)puVar3 + 9) = *(undefined1 *)(iVar5 + 0x675);
    *(undefined1 *)((int)puVar3 + 10) = *(undefined1 *)(iVar5 + 0x676);
    puVar3[3] = *(undefined4 *)(iVar5 + 0xab0);
    puVar3[4] = *(undefined4 *)(iVar5 + 0xab4);
    *(undefined1 *)(puVar3 + 5) = *(undefined1 *)(iVar5 + 0xac0);
    *(undefined1 *)((int)puVar3 + 0x15) = *(undefined1 *)(iVar5 + 0xac1);
    uVar1 = *(undefined1 *)(iVar5 + 0xad0);
    *(undefined1 *)((int)puVar3 + 0x16) = uVar1;
    *(undefined1 *)((int)puVar3 + 0x17) = 0;
    bVar2 = *(byte *)(iVar5 + 0x680);
    *(byte *)(puVar3 + 6) = bVar2;
    _rtw_memcpy(puVar3 + 7,iVar5 + 0x684,(uint)bVar2 << 4,uVar1,param_4);
    *(undefined4 **)*param_2 = puVar3;
    uVar4 = 0;
  }
  return uVar4;
}
