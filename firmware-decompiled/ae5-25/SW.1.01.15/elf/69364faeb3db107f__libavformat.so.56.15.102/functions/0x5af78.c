// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CARRY4、av_reallocp、avio_read、SBORROW4、av_log，使用字符串 "truncated extradata "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005af78
// 地址：0x5af78
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_0005af78(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5
                 ,int param_6,int param_7)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;

  iVar1 = *(int *)(*param_1 + 0x18);
  if (iVar1 != 0) {
    iVar4 = *(int *)(*(int *)(*param_1 + 0x1c) + (iVar1 + 0x3fffffff) * 4);
    iVar1 = *(int *)(iVar4 + 8);
    if (*(int *)(iVar1 + 0x30) == param_7) {
      uVar2 = *(uint *)(iVar1 + 100);
      uVar5 = param_5 + 0x28 + uVar2;
      iVar6 = param_6 + (uint)(0xffffffd7 < param_5) +
              ((int)uVar2 >> 0x1f) + (uint)CARRY4(param_5 + 0x28,uVar2);
      bVar8 = iVar6 == 0;
      if (iVar6 == 0) {
        bVar8 = uVar5 < 0x80000000;
      }
      bVar9 = param_6 == 0;
      if (param_6 == 0) {
        bVar9 = param_5 < 0x80000000;
      }
      if (!bVar9 || !bVar8) {
        return 0xbebbb1b7;
      }
      uVar2 = av_reallocp(iVar1 + 0x60,uVar5,param_6,!bVar8,param_4);
      if ((int)uVar2 < 0) {
        *(undefined4 *)(*(int *)(iVar4 + 8) + 100) = 0;
        return uVar2;
      }
      iVar1 = *(int *)(iVar4 + 8);
      iVar7 = *(int *)(iVar1 + 100);
      uVar2 = param_5 + 8;
      iVar6 = *(int *)(iVar1 + 0x60) + iVar7;
      *(uint *)(iVar1 + 100) = uVar5 - 0x20;
      *(uint *)(*(int *)(iVar1 + 0x60) + iVar7) =
           uVar2 * 0x1000000 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
           uVar2 >> 0x18;
      *(undefined4 *)(iVar6 + 4) = param_3;
      uVar2 = avio_read(param_2,iVar6 + 8,param_5);
      if ((int)uVar2 < 0) {
        return uVar2;
      }
      iVar1 = (int)uVar2 >> 0x1f;
      if ((int)((iVar1 - param_6) - (uint)(uVar2 < param_5)) < 0 !=
          (SBORROW4(iVar1,param_6) != SBORROW4(iVar1 - param_6,(uint)(uVar2 < param_5)))) {
        av_log(*param_1,0x18,"truncated extradata\n");
        *(uint *)(*(int *)(iVar4 + 8) + 100) =
             (*(int *)(*(int *)(iVar4 + 8) + 100) - param_5) + uVar2;
      }
      puVar3 = (undefined4 *)(iVar6 + uVar2 + 8);
      *puVar3 = 0;
      puVar3[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar3[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar3[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar3[4] = 0;
      puVar3[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar3[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar3[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      return 0;
    }
  }
  return 0;
}
