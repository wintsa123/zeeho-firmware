// 功能：功能未能确认；可见对 MD5Init、MD5Update 的调用。
// 名称：GOC_MD5_USBcheck
// 地址：0x2fdbc
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void GOC_MD5_USBcheck(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_70 [92];

  MD5Init(auStack_70);
  MD5Update(auStack_70,"GOODOCOM",8);
  MD5Update(auStack_70,param_2,param_3);
  MD5Update(auStack_70,"USB_AUTH",8);
  MD5Final(auStack_70,param_1);
  *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) ^ 0x15;
  return;
}
