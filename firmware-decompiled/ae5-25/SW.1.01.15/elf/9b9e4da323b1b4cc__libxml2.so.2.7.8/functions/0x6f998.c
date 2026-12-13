// 功能：功能未能确认；可见对 xmlUTF8Size、xmlStrncmp 的调用。
// 名称：xmlUTF8Charcmp
// 地址：0x6f998
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlUTF8Charcmp(int param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;

  if (param_1 == 0) {
    return -(uint)(param_2 != 0);
  }
  uVar2 = xmlUTF8Size();
  iVar1 = xmlStrncmp(param_1,(int)((ulonglong)uVar2 >> 0x20),(int)uVar2);
  return iVar1;
}
