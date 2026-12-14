// 功能：实现 inflateBackInit_：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffa、0xfffffffe、0x1710d，返回处理结果。
// 名称：inflateBackInit_
// 地址：0x13c30
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

undefined4 inflateBackInit_(int param_1,uint param_2,int param_3,char *param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;

  if (((param_4 == (char *)0x0) || (*param_4 != '1')) || (param_5 != 0x38)) {
    uVar2 = 0xfffffffa;
  }
  else if (((param_1 == 0) || (param_3 == 0)) || (7 < param_2 - 8)) {
    uVar2 = 0xfffffffe;
  }
  else {
    *(undefined4 *)(param_1 + 0x18) = 0;
    if (*(int *)(param_1 + 0x20) == 0) {
      *(undefined4 *)(param_1 + 0x28) = 0;
      *(undefined4 *)(param_1 + 0x20) = 0x1710d;
    }
    if (*(int *)(param_1 + 0x24) == 0) {
      *(undefined4 *)(param_1 + 0x24) = 0x17115;
    }
    iVar1 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),1,0x1bcc);
    if (iVar1 == 0) {
      uVar2 = 0xfffffffc;
    }
    else {
      *(int *)(param_1 + 0x1c) = iVar1;
      *(uint *)(iVar1 + 0x24) = param_2;
      *(undefined4 *)(iVar1 + 0x14) = 0x8000;
      *(int *)(iVar1 + 0x34) = param_3;
      *(int *)(iVar1 + 0x28) = 1 << (param_2 & 0xff);
      uVar2 = 0;
      *(undefined4 *)(iVar1 + 0x2c) = 0;
      *(undefined4 *)(iVar1 + 0x30) = 0;
    }
  }
  return uVar2;
}
