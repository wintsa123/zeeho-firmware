// 功能：实现 FT_List_Insert：设置、写入或发送数据；根据条件分支处理，读写参数对象字段。
// 名称：FT_List_Insert
// 地址：0x1bddc
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_List_Insert(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)*param_1;
  *param_2 = 0;
  param_2[1] = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    param_1[1] = param_2;
    *param_1 = param_2;
    return;
  }
  *puVar1 = param_2;
  *param_1 = param_2;
  return;
}
