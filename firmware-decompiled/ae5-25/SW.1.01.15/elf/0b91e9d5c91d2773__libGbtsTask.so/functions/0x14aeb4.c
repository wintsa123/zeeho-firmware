// 功能：实现 getDeviceIdFromCid：查询、读取或获取所需数据；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：getDeviceIdFromCid
// 地址：0x14aeb4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0014aeee) */

void getDeviceIdFromCid(int param_1,int param_2)

{
  int iVar1;

  iVar1 = 0;
  while( true ) {
    if (*(int *)(param_2 + 0x5c) == param_1) {
      return;
    }
    if (*(int *)(param_2 + 0x3c) == param_1) break;
    iVar1 = iVar1 + 1;
    param_2 = param_2 + 0x78;
    if (iVar1 == 7) {
      return;
    }
  }
  return;
}
