// 功能：实现 BKV_CountBlocks：检查条件或比较数据并返回判断结果；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：BKV_CountBlocks
// 地址：0x282cdc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00282d6c) */

void BKV_CountBlocks(int param_1,uint param_2,int param_3)

{
  ushort uVar1;
  uint uVar2;
  short sVar3;
  short sVar4;

  uVar2 = 0;
  while( true ) {
    while( true ) {
      if (param_2 <= uVar2 || param_1 == 0) {
        return;
      }
      uVar1 = *(ushort *)(param_1 + uVar2 * 2);
      if (uVar1 == 0xff00) break;
      if ((uVar1 & 0x8000) == 0) {
        if ((uVar1 & 0x400) == 0) {
          sVar4 = 1;
        }
        else {
          sVar4 = 2;
        }
        if ((uVar1 & 0x300) == 0x300) {
          sVar3 = 2;
        }
        else {
          sVar3 = 1;
        }
        uVar2 = (int)sVar3 * (int)sVar4 + (uVar2 + 1 & 0xffff) & 0xffff;
      }
      else {
        uVar2 = uVar2 + 1 & 0xffff;
      }
    }
    if (param_3 == 0) break;
    uVar2 = uVar2 + 1 & 0xffff;
  }
  return;
}
