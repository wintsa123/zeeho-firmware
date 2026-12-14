// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0005cfda、DAT_0005cfd8，根据条件分支处理，读写参数对象字段，使用常量 0x404、0x30000、0x20000。
// 名称：FUN_0004fc24
// 地址：0x4fc24
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0004fc24(int param_1,int *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = *(uint *)(*(int *)(param_1 + 0x404) + 0x10) & 0x30000;
  if (uVar2 == 0x20000) {
    *param_2 = (int)&DAT_0005cfda;
    *param_3 = 1;
    return;
  }
  if (uVar2 == 0x30000) {
    *param_2 = (int)&DAT_0005cfd8;
    *param_3 = 2;
    return;
  }
  if (uVar2 == 0x10000) {
    *param_2 = (int)&DAT_0005cfd8;
    *param_3 = 1;
    return;
  }
  if (*(int *)(param_1 + 0x568) == 0) {
    *param_2 = (int)&DAT_0005cfdc;
    *param_3 = 5;
    return;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x564);
  *param_2 = *(int *)(param_1 + 0x568);
  *param_3 = uVar1;
  return;
}
