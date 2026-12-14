// 功能：构造 write_same 请求的 bio 链：校验对齐与设备能力，按上限拆分区间，循环 next_bio 设置操作类型 WRITE_SAME、源页和长度，最后同步等待完成。
// 名称：blkdev_issue_write_same
// 地址：0xc05204d8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
blkdev_issue_write_same
          (int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,int param_6,
          undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;

  iVar3 = *(int *)(*(int *)(param_1 + 0x48) + 0x20c);
  if (iVar3 == 0) {
    uVar2 = 0xfffffffa;
  }
  else {
    uVar4 = *(uint *)(iVar3 + 0x314);
    if ((uVar4 == 0) || (((uVar4 >> 9) - 1 & (param_3 | param_5)) == 0)) {
      if (param_5 != 0 || param_6 != 0) {
        uVar4 = param_3 + param_5;
        iVar3 = param_6 + (uint)CARRY4(param_3,param_5);
        iVar1 = 0;
        while( true ) {
          iVar1 = next_bio(iVar1,1,param_7);
          *(uint *)(iVar1 + 0x18) = uVar4 - param_5;
          *(uint *)(iVar1 + 0x1c) = ((param_4 + iVar3) - param_6) - (uint)(uVar4 < param_5);
          *(int *)(iVar1 + 4) = param_1;
          *(undefined2 *)(iVar1 + 0x50) = 1;
          **(undefined4 **)(iVar1 + 0x58) = param_8;
          *(undefined4 *)(*(int *)(iVar1 + 0x58) + 8) = 0;
          iVar5 = *(int *)(*(int *)(param_1 + 0x48) + 0x20c);
          if (iVar5 == 0) {
            iVar5 = 0x200;
          }
          else {
            iVar5 = *(int *)(iVar5 + 0x314);
            if (iVar5 == 0) {
              iVar5 = 0x200;
            }
          }
          *(int *)(*(int *)(iVar1 + 0x58) + 4) = iVar5;
          *(uint *)(iVar1 + 0xc) = *(uint *)(iVar1 + 0xc) & 0x1fffffff | 0x80000000;
          if (param_6 == 0 && param_5 < 0x800000) break;
          bVar6 = 0x7ffffe < param_5;
          param_5 = param_5 - 0x7fffff;
          *(undefined4 *)(iVar1 + 0x20) = 0xfffffe00;
          param_6 = param_6 + -1 + (uint)bVar6;
        }
        *(uint *)(iVar1 + 0x20) = param_5 << 9;
        if (iVar1 != 0) {
          uVar2 = submit_bio_wait();
          bio_put(iVar1);
          return uVar2;
        }
      }
      return 0;
    }
    uVar2 = 0xffffffea;
  }
  return uVar2;
}
