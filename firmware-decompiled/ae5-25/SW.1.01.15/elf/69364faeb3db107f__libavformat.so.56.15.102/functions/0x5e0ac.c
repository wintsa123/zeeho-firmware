// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CARRY4、av_reallocp、avio_read、SBORROW4、av_log，使用字符串 "truncated extradata "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005e0ac
// 地址：0x5e0ac
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_0005e0ac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5,
                 int param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;

  iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x18);
  if (iVar2 != 0) {
    iVar6 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x1c) + (iVar2 + 0x3fffffff) * 4);
    iVar2 = *(int *)(iVar6 + 8);
    if (*(int *)(iVar2 + 0x30) == 0x41565549) {
      uVar1 = *(uint *)(iVar2 + 100);
      uVar3 = param_5 + 0x28 + uVar1;
      iVar5 = param_6 + (uint)(0xffffffd7 < param_5) +
              ((int)uVar1 >> 0x1f) + (uint)CARRY4(param_5 + 0x28,uVar1);
      bVar8 = param_6 == 0;
      if (param_6 == 0) {
        bVar8 = param_5 < 0x80000000;
      }
      bVar9 = iVar5 == 0;
      if (iVar5 == 0) {
        bVar9 = uVar3 < 0x80000000;
      }
      if (!bVar9 || !bVar8) {
        return 0xbebbb1b7;
      }
      uVar1 = av_reallocp(iVar2 + 0x60,uVar3);
      if ((int)uVar1 < 0) {
        *(undefined4 *)(*(int *)(iVar6 + 8) + 100) = 0;
        return uVar1;
      }
      iVar2 = *(int *)(iVar6 + 8);
      uVar1 = param_5 + 8;
      iVar7 = *(int *)(iVar2 + 100);
      *(uint *)(iVar2 + 100) = uVar3 - 0x20;
      iVar5 = *(int *)(iVar2 + 0x60) + iVar7;
      *(uint *)(*(int *)(iVar2 + 0x60) + iVar7) =
           uVar1 * 0x1000000 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
           uVar1 >> 0x18;
      *(undefined4 *)(iVar5 + 4) = param_3;
      uVar1 = avio_read(param_2,iVar5 + 8,param_5);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      iVar2 = (int)uVar1 >> 0x1f;
      if ((int)((iVar2 - param_6) - (uint)(uVar1 < param_5)) < 0 !=
          (SBORROW4(iVar2,param_6) != SBORROW4(iVar2 - param_6,(uint)(uVar1 < param_5)))) {
        av_log(*(undefined4 *)(param_1 + 4),0x18,"truncated extradata\n");
        *(uint *)(*(int *)(iVar6 + 8) + 100) =
             (*(int *)(*(int *)(iVar6 + 8) + 100) - param_5) + uVar1;
      }
      puVar4 = (undefined4 *)(iVar5 + uVar1 + 8);
      *puVar4 = 0;
      puVar4[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar4[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar4[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar4[4] = 0;
      puVar4[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar4[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar4[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    }
  }
  uVar1 = FUN_0005af78(param_1 + 4,param_2,param_3,100,param_5,param_6,100);
  return uVar1;
}
