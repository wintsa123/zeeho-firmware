// 功能：实现 cistpl_manfid：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x2ec、0x2ee、0x14a，返回处理结果。
// 名称：cistpl_manfid
// 地址：0x18840
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4 cistpl_manfid(int param_1,int param_2,undefined2 *param_3)

{
  undefined2 uVar1;

  uVar1 = param_3[1];
  if (param_2 == 0) {
    *(undefined2 *)(param_1 + 0x2ec) = *param_3;
    *(undefined2 *)(param_1 + 0x2ee) = uVar1;
    return 0;
  }
  *(undefined2 *)(param_2 + 0x14a) = *param_3;
  *(undefined2 *)(param_2 + 0x14c) = uVar1;
  return 0;
}
