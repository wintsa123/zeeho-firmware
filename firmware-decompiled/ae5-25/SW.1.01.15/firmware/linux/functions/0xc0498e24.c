// 功能：把 RCU-walk 得到的 path 合法化为稳定引用：先用 __legitimize_mnt 校验/加固 mount，再用 lockref_get_not_dead 获取 dentry 引用；失败时释放已取得的部分并返回假。
// 名称：legitimize_path
// 地址：0xc0498e24
// 组件：Linux
// 反编译器：Ghidra 12.2

bool legitimize_path(int param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = __legitimize_mnt(*param_2,*(undefined4 *)(param_1 + 0x2c),param_3,param_4,param_4);
  if (iVar1 == 0) {
    iVar1 = lockref_get_not_dead(param_2[1] + 0x54);
    if (iVar1 != 0) {
      return *(int *)(param_2[1] + 4) == param_3;
    }
  }
  else if (0 < iVar1) {
    *param_2 = 0;
  }
  param_2[1] = 0;
  return false;
}
