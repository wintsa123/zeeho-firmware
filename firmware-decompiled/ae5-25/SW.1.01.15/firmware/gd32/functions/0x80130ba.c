// 功能：筛选诊断事件类别，输入 7 代表全选，其他值必须与事件 +0x1c 指向的描述符第 5 字节相等，缺少描述符时不匹配。
// 名称：FUN_080130ba
// 地址：0x80130ba
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_080130ba(uint param_1,int param_2)

{
  if (param_1 == 7) {
    return true;
  }
  if (*(int *)(param_2 + 0x1c) == 0) {
    return false;
  }
  return *(byte *)(*(int *)(param_2 + 0x1c) + 5) == param_1;
}
