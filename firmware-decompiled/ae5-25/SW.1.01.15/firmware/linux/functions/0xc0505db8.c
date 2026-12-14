// 功能：用 snprintf 按 "%s(%s)" 把驱动名与底层算法名拼成实例名，分别写入实例的 name 与 driver_name 两个 0x40 字节字段，超长返回 -EINVAL。
// 名称：crypto_inst_setname
// 地址：0xc0505db8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_inst_setname(int param_1,char *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = snprintf((char *)(param_1 + 0x28),0x40,"%s(%s)",param_2,(char *)(param_3 + 0x28));
  if ((iVar1 < 0x40) &&
     (iVar1 = snprintf((char *)(param_1 + 0x68),0x40,"%s(%s)",param_2,(char *)(param_3 + 0x68)),
     iVar1 < 0x40)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffdc;
  }
  return uVar2;
}
