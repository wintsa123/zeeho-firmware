// 功能：注销IPv6 xfrm协议：加锁清除handler、inet6_del_protocol并synchronize_net后解锁。
// 名称：xfrm6_protocol_deregister
// 地址：0xc06bbedc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm6_protocol_deregister(int param_1,uint param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;

  if (param_2 < 0x34) {
    if (param_2 < 0x32) {
      return 0xffffffea;
    }
    mutex_lock(&DAT_c0833acc);
    if (param_2 == 0x33) {
      if (DAT_c08031b4 != 0) {
        puVar3 = &DAT_c08031b4;
        iVar1 = DAT_c08031b4;
        goto LAB_c06bbf42;
      }
      uVar4 = 0xfffffffe;
LAB_c06bbfa6:
      if (DAT_c08031b4 != 0) goto LAB_c06bbf26;
      puVar2 = &DAT_c06fc4a0;
    }
    else {
      puVar3 = &DAT_c08031ac;
      iVar1 = DAT_c08031ac;
      if (DAT_c08031ac == 0) {
        uVar4 = 0xfffffffe;
      }
      else {
LAB_c06bbf42:
        do {
          if (param_1 == iVar1) {
            uVar4 = 0;
            *puVar3 = *(undefined4 *)(param_1 + 0xc);
            goto joined_r0xc06bbf50;
          }
          puVar3 = (undefined4 *)(iVar1 + 0xc);
          iVar1 = *(int *)(iVar1 + 0xc);
        } while (iVar1 != 0);
        uVar4 = 0xfffffffe;
joined_r0xc06bbf50:
        if (param_2 == 0x33) goto LAB_c06bbfa6;
        if (param_2 == 0x6c) {
          if (DAT_c08031b0 != 0) goto LAB_c06bbf26;
          goto LAB_c06bbf14;
        }
        if (param_2 != 0x32) {
          if (iRam00000000 != 0) goto LAB_c06bbf26;
          puVar2 = (undefined *)0x0;
          goto LAB_c06bbf1c;
        }
        if (DAT_c08031ac != 0) goto LAB_c06bbf26;
      }
      puVar2 = &DAT_c06fc4b0;
    }
  }
  else {
    if (param_2 != 0x6c) {
      return 0xffffffea;
    }
    mutex_lock(&DAT_c0833acc);
    puVar3 = &DAT_c08031b0;
    iVar1 = DAT_c08031b0;
    if (DAT_c08031b0 != 0) goto LAB_c06bbf42;
    uVar4 = 0xfffffffe;
LAB_c06bbf14:
    puVar2 = &DAT_c06fc490;
  }
LAB_c06bbf1c:
  iVar1 = inet6_del_protocol(puVar2,param_2);
  if (iVar1 < 0) {
    uVar4 = 0xfffffff5;
    printk(&DAT_c0789a80,"xfrm6_protocol_deregister");
  }
LAB_c06bbf26:
  mutex_unlock(&DAT_c0833acc);
  synchronize_net();
  return uVar4;
}
