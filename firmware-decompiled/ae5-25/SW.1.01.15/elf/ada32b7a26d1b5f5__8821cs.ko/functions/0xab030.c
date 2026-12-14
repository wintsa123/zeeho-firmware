// 功能：实现 EXhalbtcoutsrc_BindBtCoexWithAdapter：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0x4558、0x4178、0x36c，返回处理结果。
// 名称：EXhalbtcoutsrc_BindBtCoexWithAdapter
// 地址：0xab030
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 EXhalbtcoutsrc_BindBtCoexWithAdapter(int param_1)

{
  if (GLBtCoexist[0] != '\0') {
    return 0;
  }
  GLBtCoexist[0] = 1;
  GLBtCoexist._784_4_ = GLBtCoexist._784_4_ + 1;
  GLBtCoexist._4_4_ = param_1;
  GLBtCoexist._772_4_ = *(int *)(param_1 + 0x4558) + 0x4178;
  GLBtCoexist[0x48] = 0;
  GLBtCoexist[0x25] = 0;
  GLBtCoexist[0x2b] = 5;
  GLBtCoexist[0x28] = 0;
  GLBtCoexist[0x3c] = 0;
  if ((byte)(*(char *)(*(int *)(param_1 + 0x14) + 1) - 0x2aU) < 3) {
    return 1;
  }
  GLBtCoexist[0x36c] = 0;
  GLBtCoexist._752_4_ = 0;
  return 1;
}
