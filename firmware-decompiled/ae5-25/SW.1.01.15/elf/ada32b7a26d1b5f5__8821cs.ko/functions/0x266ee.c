// 功能：实现 wfd_st_match_rule：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x4538、0x453a、0x453c，返回处理结果。
// 名称：wfd_st_match_rule
// 地址：0x266ee
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool wfd_st_match_rule(int param_1,undefined4 param_2,ushort *param_3,undefined4 param_4,
                      ushort *param_5)

{
  ushort uVar1;

  uVar1 = *param_3 << 8 | *param_3 >> 8;
  if (*(ushort *)(param_1 + 0x4538) == uVar1) {
    return true;
  }
  if (*(ushort *)(param_1 + 0x453a) == uVar1) {
    return true;
  }
  return *(ushort *)(param_1 + 0x453c) == (ushort)(*param_5 << 8 | *param_5 >> 8);
}
