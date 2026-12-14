// 功能：二维码数据就绪且尚未提交时复制 0x20007d30 的 160 字节，拼接诊断头并登记已提交状态。
// 名称：FUN_0801de7c
// 地址：0x801de7c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined1 FUN_0801de7c(void)

{
  undefined1 uVar1;
  undefined1 local_ac;
  undefined1 local_ab;
  undefined1 local_aa;
  undefined1 auStack_a9 [161];

  if (DAT_20007dd0 == '\x01') {
    if (DAT_20001694 == '\0') {
      local_ac = 0x2e;
      local_ab = 0xf0;
      local_aa = 0x11;
      FUN_0802028c(auStack_a9,0x20007d30,0xa0);
      FUN_0801db44(0x17,&local_ac,0xa3);
      DAT_20001694 = '\x01';
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
