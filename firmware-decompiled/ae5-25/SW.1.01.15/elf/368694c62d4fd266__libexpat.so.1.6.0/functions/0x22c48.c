// 功能：实现 XmlInitEncodingNS：初始化、分配或创建对象并建立所需关联；调用 FUN_00020674，操作全局量 LAB_0001aea4_1，根据条件分支处理，读写参数对象字段。
// 名称：XmlInitEncodingNS
// 地址：0x22c48
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

undefined4 XmlInitEncodingNS(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined1 uVar2;

  if (param_3 == 0) {
    uVar2 = 6;
  }
  else {
    iVar1 = FUN_00020674(param_3);
    if (iVar1 == -1) {
      return 0;
    }
    uVar2 = (undefined1)iVar1;
  }
  *(undefined1 *)((int)param_1 + 0x49) = uVar2;
  param_1[0x13] = param_2;
  *param_1 = 0x209b1;
  param_1[1] = 0x209d9;
  param_1[0xd] = &LAB_0001aea4_1;
  *param_2 = param_1;
  return 1;
}
