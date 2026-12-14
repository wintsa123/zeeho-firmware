// 功能：实现 returnBnepIdIndex：处理相关业务逻辑；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：returnBnepIdIndex
// 地址：0x196eac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00196ee0) */

void returnBnepIdIndex(int param_1,uint param_2)

{
  int iVar1;

  iVar1 = 0;
  do {
    if (*(ushort *)(param_1 + 0x638) == param_2) {
      return;
    }
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 0x30;
  } while (iVar1 != 8);
  return;
}
