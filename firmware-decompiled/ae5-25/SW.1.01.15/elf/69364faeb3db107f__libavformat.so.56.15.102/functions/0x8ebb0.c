// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ffurl_read_complete，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008ebb0
// 地址：0x8ebb0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0008ebb0(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined1 uStack_418;
  ushort local_417;

  iVar5 = *(int *)(param_1 + 0xc);
  iVar1 = ffurl_read_complete(*(undefined4 *)(iVar5 + 4),&uStack_418,3);
  if ((iVar1 == 3) && (uVar3 = (local_417 & 0xff) << 8 | (uint)(local_417 >> 8), uVar3 != 0)) {
    do {
      uVar4 = uVar3;
      if (0x3ff < (int)uVar3) {
        uVar4 = 0x400;
      }
      uVar3 = uVar3 - uVar4;
      uVar2 = ffurl_read_complete(*(undefined4 *)(iVar5 + 4),&uStack_418,uVar4);
      if (uVar4 != uVar2) {
        return;
      }
    } while (0 < (int)uVar3);
  }
  return;
}
