// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_seek、av_get_packet，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000939bc
// 地址：0x939bc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_000939bc(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;

  iVar3 = *(int *)(param_1 + 0xc);
  uVar8 = *(undefined4 *)(param_1 + 0x10);
  if (*(uint *)(iVar3 + 0x24) < *(uint *)(iVar3 + 0x1c)) {
    iVar7 = *(int *)(iVar3 + 0x20);
    iVar5 = *(uint *)(iVar3 + 0x24) * 0x28;
    iVar4 = iVar7 + iVar5;
    avio_seek(uVar8,0,*(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 0xc),0);
    iVar1 = av_get_packet(uVar8,param_2,*(undefined4 *)(iVar4 + 0x10));
    iVar2 = *(int *)(iVar4 + 0x10);
    uVar8 = *(undefined4 *)(iVar4 + 0x18);
    uVar6 = *(undefined4 *)(iVar4 + 0x1c);
    iVar4 = *(int *)(iVar3 + 0x24);
    *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(iVar7 + iVar5);
    if (iVar2 != iVar1) {
      iVar1 = -5;
    }
    *(undefined4 *)(param_2 + 8) = uVar8;
    *(undefined4 *)(param_2 + 0xc) = uVar6;
    *(int *)(iVar3 + 0x24) = iVar4 + 1;
  }
  else {
    iVar1 = -0x20464f45;
  }
  return iVar1;
}
