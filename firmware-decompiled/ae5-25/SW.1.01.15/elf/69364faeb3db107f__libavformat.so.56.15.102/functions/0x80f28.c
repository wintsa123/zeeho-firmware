// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_000805c8、av_log、abort、FUN_000803a8、FUN_00080608，使用字符串 "Unable to create response packet "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00080f28
// 地址：0x80f28
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00080f28(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined1 *puStack_28;
  int local_24;
  undefined4 uStack_20;
  undefined1 *puStack_1c;

  puStack_38 = *(undefined1 **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_24 = 0;
  local_3c = 0;
  iVar3 = *(int *)(param_1 + 8);
  local_2c = 0;
  uStack_20 = 0;
  puStack_28 = puStack_38;
  puStack_1c = puStack_38;
  iVar1 = FUN_000805c8(&local_3c,2,4,0,6);
  if (iVar1 < 0) {
    av_log(param_1,0x10,"Unable to create response packet\n");
    return iVar1;
  }
  if (local_24 < 0) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","buf_size >= 0","./libavcodec/bytestream.h",0x91);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (1 < local_24) {
    *puStack_28 = 0;
    puStack_28[1] = 0;
    if (5 < local_24) {
      uVar2 = *(uint *)(iVar3 + 0x118);
      *(uint *)(puStack_28 + 2) =
           uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18
      ;
    }
  }
  iVar1 = FUN_000803a8(*(undefined4 *)(iVar3 + 4),&local_3c,*(undefined4 *)(iVar3 + 0x1c),
                       iVar3 + 0xc,iVar3 + 0x14);
  FUN_00080608(&local_3c);
  return iVar1;
}
