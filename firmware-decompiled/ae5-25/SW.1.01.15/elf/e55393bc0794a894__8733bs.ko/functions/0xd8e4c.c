// 功能：实现 phydm_adaptivity_info_update：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x1696、0x1697。
// 名称：phydm_adaptivity_info_update
// 地址：0xd8e4c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_adaptivity_info_update(int param_1,int param_2,undefined1 param_3)

{
  if (param_2 == 4) {
    *(undefined1 *)(param_1 + 0x1696) = param_3;
    return;
  }
  if (param_2 == 5) {
    *(undefined1 *)(param_1 + 0x1697) = param_3;
    return;
  }
  return;
}
