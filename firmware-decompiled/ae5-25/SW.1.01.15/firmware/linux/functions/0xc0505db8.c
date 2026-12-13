// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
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
