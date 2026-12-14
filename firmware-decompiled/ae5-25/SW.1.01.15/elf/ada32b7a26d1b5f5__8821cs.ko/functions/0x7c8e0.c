// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtw_ieee802_11_parse_elems、rtw_rsne_info_parse、memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007c8e0
// 地址：0x7c8e0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_0007c8e0(int param_1)

{
  int iVar1;
  void *__s1;
  uint uVar2;
  undefined4 local_11c;
  undefined1 auStack_118 [12];
  ushort local_10c;
  void *local_108;
  undefined1 auStack_f0 [88];
  int local_98;
  byte local_94;

  local_11c = 0x8ac0f00;
  if ((((*(int *)(param_1 + 0x18) == 1) &&
       (iVar1 = rtw_ieee802_11_parse_elems
                          (*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),
                           auStack_f0,0), iVar1 != -1)) && (local_98 != 0)) &&
     ((iVar1 = rtw_rsne_info_parse(local_98 + -2,local_94 + 2,auStack_118), iVar1 != 0 &&
      (local_10c != 0)))) {
    uVar2 = 0;
    __s1 = local_108;
    do {
      iVar1 = memcmp(__s1,&local_11c,4);
      if (iVar1 == 0) {
        return 1;
      }
      uVar2 = uVar2 + 1;
      __s1 = (void *)((int)__s1 + 4);
    } while (uVar2 != local_10c);
  }
  return 0;
}
