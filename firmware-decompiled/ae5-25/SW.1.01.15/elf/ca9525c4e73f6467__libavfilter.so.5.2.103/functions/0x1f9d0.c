// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 avpriv_float_dsp_alloc、snprintf、av_strdup、FUN_000387a8，使用字符串 "input%d"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001f9d0
// 地址：0x1f9d0
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_0001f9d0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char acStack_84 [32];
  int local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  iVar3 = *(int *)(param_1 + 0x2c);
  iVar1 = 0;
  while( true ) {
    uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    if (*(int *)(iVar3 + 8) <= iVar1) {
      iVar1 = avpriv_float_dsp_alloc(0);
      *(int *)(iVar3 + 4) = iVar1;
      if (iVar1 == 0) {
        uVar2 = 0xfffffff4;
      }
      else {
        uVar2 = 0;
      }
      return uVar2;
    }
    local_34 = 0;
    local_64 = 0;
    local_54 = 0;
    local_4c = 0;
    local_44 = 0;
    local_3c = 0;
    uStack_30 = 0;
    uStack_60 = uVar2;
    uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_50 = uVar2;
    uStack_48 = uVar2;
    uStack_40 = uVar2;
    uStack_38 = uVar2;
    uStack_2c = uVar2;
    snprintf(acStack_84,0x20,"input%d",iVar1);
    uStack_60 = 1;
    local_64 = av_strdup(acStack_84);
    if (local_64 == 0) break;
    uStack_40 = 0x29e79;
    FUN_000387a8(iVar1,param_1 + 0x18,0xc,param_1 + 0xc,param_1 + 0x10,&local_64);
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x18);
    iVar1 = iVar1 + 1;
  }
  return 0xfffffff4;
}
