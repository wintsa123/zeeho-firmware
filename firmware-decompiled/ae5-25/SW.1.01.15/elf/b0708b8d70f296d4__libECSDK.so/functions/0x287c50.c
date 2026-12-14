// 功能：实现 rfind：处理相关业务逻辑；调用 std::string::rfind，操作全局量 LAB_00287c78，根据条件分支处理，包含循环遍历。
// 名称：rfind
// 地址：0x287c50
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::string::rfind(char, unsigned int) const */

int __thiscall std::string::rfind(string *this,char param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;

  iVar5 = *(int *)this;
  if (*(int *)(iVar5 + -0xc) == 0) {
LAB_00287c78:
    iVar2 = -1;
  }
  else {
    uVar4 = *(int *)(iVar5 + -0xc) - 1;
    if (param_2 < uVar4) {
      uVar4 = param_2;
    }
    pbVar3 = (byte *)(iVar5 + uVar4);
    do {
      iVar2 = (int)pbVar3 - iVar5;
      if (pbVar3 == (byte *)(iVar5 + -1)) goto LAB_00287c78;
      bVar1 = *pbVar3;
      pbVar3 = pbVar3 + -1;
    } while ((uint)bVar1 != (int)param_1);
  }
  return iVar2;
}
