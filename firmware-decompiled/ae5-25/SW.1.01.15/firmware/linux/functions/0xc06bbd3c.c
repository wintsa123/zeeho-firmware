// 功能：注册IPv6 xfrm协议：加锁检查重复后设置protocol handler并inet6_add_protocol。
// 名称：xfrm6_protocol_register
// 地址：0xc06bbd3c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm6_protocol_register(int param_1,uint param_2)

{
  bool bVar1;
  undefined *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;

  if (param_2 < 0x34) {
    if (0x31 < param_2) {
      iVar6 = *(int *)(param_1 + 0x10);
      mutex_lock(&DAT_c0833acc);
      if (param_2 == 0x33) {
        piVar4 = &DAT_c08031b4;
        bVar1 = DAT_c08031b4 == 0;
        iVar3 = DAT_c08031b4;
      }
      else {
        piVar4 = &DAT_c08031ac;
        bVar1 = DAT_c08031ac == 0;
        iVar3 = DAT_c08031ac;
      }
joined_r0xc06bbd7c:
      for (; (iVar3 != 0 && (iVar6 <= *(int *)(iVar3 + 0x10))); iVar3 = *(int *)(iVar3 + 0xc)) {
        piVar4 = (int *)(iVar3 + 0xc);
        if (*(int *)(iVar3 + 0x10) == iVar6) {
          uVar5 = 0xffffffef;
          goto LAB_c06bbd96;
        }
      }
      *(int *)(param_1 + 0xc) = iVar3;
      uVar5 = 0;
      *piVar4 = param_1;
LAB_c06bbd96:
      mutex_unlock(&DAT_c0833acc);
      if (!bVar1) {
        return uVar5;
      }
      if (param_2 == 0x33) {
        puVar2 = &DAT_c06fc4a0;
      }
      else if (param_2 == 0x6c) {
        puVar2 = &DAT_c06fc490;
      }
      else {
        puVar2 = &DAT_c06fc4b0;
        if (param_2 != 0x32) {
          puVar2 = (undefined *)0x0;
        }
      }
      iVar3 = inet6_add_protocol(puVar2,param_2);
      if (iVar3 == 0) {
        return uVar5;
      }
      printk(&DAT_c07893e4,"xfrm6_protocol_register");
      return 0xfffffff5;
    }
  }
  else if (param_2 == 0x6c) {
    iVar6 = *(int *)(param_1 + 0x10);
    mutex_lock(&DAT_c0833acc);
    piVar4 = &DAT_c08031b0;
    bVar1 = DAT_c08031b0 == 0;
    iVar3 = DAT_c08031b0;
    goto joined_r0xc06bbd7c;
  }
  return 0xffffffea;
}
