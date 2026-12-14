// 功能：判断是否忽略 ARP 请求：依据接口 arp_ignore 配置与 inet_confirm_addr 检查目标地址是否配置在本机，模式 1/2/3/8 分别对应不同确认范围，返回是否忽略。
// 名称：arp_ignore
// 地址：0xc0675860
// 组件：Linux
// 反编译器：Ghidra 12.2

bool arp_ignore(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = iRam0000004c;
  if (iRam0000004c < *(int *)(param_1 + 0xb0)) {
    iVar1 = *(int *)(param_1 + 0xb0);
  }
  switch(iVar1) {
  case 1:
    uVar2 = 0xfe;
    param_2 = 0;
    break;
  case 2:
    uVar2 = 0xfe;
    break;
  case 3:
    param_2 = 0;
    uVar2 = 0xfd;
    param_1 = 0;
    break;
  default:
    return false;
  case 8:
    return true;
  }
  iVar1 = inet_confirm_addr(&DAT_c082e2c8,param_1,param_2,param_3,uVar2);
  return iVar1 == 0;
}
