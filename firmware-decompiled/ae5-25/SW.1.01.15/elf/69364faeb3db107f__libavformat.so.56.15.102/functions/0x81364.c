// 功能：功能未能确认；可见对 av_log 的调用。
// 名称：FUN_00081364
// 地址：0x81364
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

longlong FUN_00081364(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_50;
  undefined1 auStack_4c [16];
  undefined4 local_3c;
  undefined4 local_38;

  iVar3 = *(int *)(param_1 + 8);
  av_log(param_1,0x30,"Seek on stream index %d at timestamp %lld with flags %08x\n",param_2,param_3,
         param_4,param_5);
  uVar2 = param_4;
  av_log(param_1,0x30,"Sending seek command for timestamp %lld\n");
  iVar1 = FUN_000805c8(auStack_4c,3,0x14,0,0x1a,uVar2);
  if (-1 < iVar1) {
    local_3c = *(undefined4 *)(iVar3 + 0x38);
    local_50 = local_38;
    FUN_000800ec(&local_50,&DAT_000c4840);
    FUN_000800bc(0,&local_50);
    FUN_000801a0(&local_50);
    uVar2 = FUN_000ad8a4(param_3,param_4);
    FUN_000800bc(uVar2,&local_50);
    iVar1 = FUN_00081260(iVar3,auStack_4c,1);
    if (-1 < iVar1) {
      *(undefined4 *)(iVar3 + 0x34) = 4;
      *(undefined4 *)(iVar3 + 0x44) = *(undefined4 *)(iVar3 + 0x40);
      return CONCAT44(param_4,param_3);
    }
  }
  av_log(param_1,0x10,
         "Unable to send seek command on stream index %d at timestamp %lld with flags %08x\n",
         param_2,param_3,param_4,param_5);
  return (longlong)iVar1;
}
