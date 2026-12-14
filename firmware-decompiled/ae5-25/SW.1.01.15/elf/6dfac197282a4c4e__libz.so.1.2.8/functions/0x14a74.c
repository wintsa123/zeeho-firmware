// 功能：实现 inflateInit2_：初始化、分配或创建对象并建立所需关联；调用 inflateReset2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：inflateInit2_
// 地址：0x14a74
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

int inflateInit2_(int param_1,undefined4 param_2,char *param_3,int param_4)

{
  int iVar1;
  int iVar2;

  if (((param_3 == (char *)0x0) || (*param_3 != '1')) || (param_4 != 0x38)) {
    iVar2 = -6;
  }
  else if (param_1 == 0) {
    iVar2 = -2;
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
    iVar1 = (**(code **)(param_1 + 0x20))
                      (*(undefined4 *)(param_1 + 0x28),1,0x1bcc,*(code **)(param_1 + 0x20),0x38);
    if (iVar1 == 0) {
      iVar2 = -4;
    }
    else {
      *(int *)(param_1 + 0x1c) = iVar1;
      *(undefined4 *)(iVar1 + 0x34) = 0;
      iVar2 = inflateReset2(param_1,param_2);
      if (iVar2 != 0) {
        (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),iVar1);
        *(undefined4 *)(param_1 + 0x1c) = 0;
      }
    }
  }
  return iVar2;
}
