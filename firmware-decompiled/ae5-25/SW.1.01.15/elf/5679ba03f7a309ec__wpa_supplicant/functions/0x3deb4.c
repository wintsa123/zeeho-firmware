// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8，使用字符串 "TDLS: Pairwise Cipher Suite: NONE - do not us…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003deb4
// 地址：0x3deb4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0003deb4(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int local_20;
  undefined2 local_1c;

  local_20 = *(int *)(param_2 + 300);
  if (local_20 == 0) {
    local_1c = 0;
    if (*(int *)(param_2 + 0x100) == 1) {
      pcVar3 = "TDLS: Pairwise Cipher Suite: NONE - do not use pairwise keys";
      uVar2 = 2;
    }
    else {
      if (*(int *)(param_2 + 0x100) != 0x10) {
        FUN_000204c8(4,"TDLS: Unsupported pairwise cipher %d",*(undefined4 *)(param_1 + 0x478));
        return 0xffffffff;
      }
      FUN_000204c8(2,"TDLS: Configure pairwise key for peer %02x:%02x:%02x:%02x:%02x:%02x",
                   *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),
                   *(undefined1 *)(param_2 + 0xe),*(undefined1 *)(param_2 + 0xf),
                   *(undefined1 *)(param_2 + 0x10),*(undefined1 *)(param_2 + 0x11));
      iVar1 = (*(code *)(*(undefined4 **)(param_1 + 0x3e4))[6])
                        (**(undefined4 **)(param_1 + 0x3e4),3,param_2 + 0xc,0,1,&local_20,6,
                         param_2 + 0x115,0x10,0x2c);
      if (-1 < iVar1) {
        *(undefined4 *)(param_2 + 300) = 1;
        return 0;
      }
      pcVar3 = "TDLS: Failed to set TPK to the driver";
      uVar2 = 4;
    }
    FUN_000204c8(uVar2,pcVar3);
  }
  else {
    FUN_000204c8(3,
                 "TDLS: TPK-TK for the peer %02x:%02x:%02x:%02x:%02x:%02x has already been configured to the driver - do not reconfigure"
                 ,*(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),
                 *(undefined1 *)(param_2 + 0xe),*(undefined1 *)(param_2 + 0xf),
                 *(undefined1 *)(param_2 + 0x10),*(undefined1 *)(param_2 + 0x11));
  }
  return 0xffffffff;
}
