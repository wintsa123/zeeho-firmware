// 功能：实现 returnEmptyBnepIdIndex：检查条件或比较数据并返回判断结果；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：returnEmptyBnepIdIndex
// 地址：0x196e28
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00196e5e) */

void returnEmptyBnepIdIndex(int param_1)

{
  int iVar1;

  iVar1 = 0;
  do {
    if (*(short *)(param_1 + 0x638) == 1) {
      return;
    }
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 0x30;
  } while (iVar1 != 8);
  return;
}
