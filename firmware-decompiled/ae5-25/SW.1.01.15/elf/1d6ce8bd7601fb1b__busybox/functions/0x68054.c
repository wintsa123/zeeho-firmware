// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_000973fc、FUN_0009777e、FUN_0009747a、FUN_00091396，使用字符串 "tap%d"，并访问全局量 DAT_000a750b，根据条件分支处理。
// 名称：FUN_00068054
// 地址：0x68054
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00068054(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_48;
  undefined4 local_44;
  char *local_40;
  char *local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  local_3c = "tap%d";
  local_40 = "/dev/net/tun";
  uVar1 = FUN_000911d4(param_2,"^f:t:d:u:g:b",&local_40,&local_3c,&local_3c,&local_44,&local_48);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_38 = 0;
  local_20 = 0;
  local_28 = 0x1002;
  uStack_24 = uStack_34;
  uStack_1c = uStack_34;
  FUN_000973fc(&local_38,local_3c);
  uVar2 = FUN_0009777e(local_40,2);
  FUN_0009747a(uVar2,0x400454ca,&local_38,0);
  if ((uVar1 & 4) == 0) {
    if ((int)(uVar1 << 0x1b) < 0) {
      iVar3 = FUN_00091396(local_48);
      uVar4 = 0xffffffff;
      FUN_0009747a(uVar2,0x400454ce,iVar3,0);
    }
    else {
      iVar3 = -1;
      uVar4 = FUN_0009ec7e();
    }
    if ((int)(uVar1 << 0x1c) < 0) {
      uVar4 = FUN_000913a0(local_44);
    }
    FUN_0009747a(uVar2,0x400454cc,uVar4,0);
    FUN_0009747a(uVar2,0x400454cb,1,0);
    if ((int)(uVar1 << 0x1a) < 0) {
      FUN_0008f540(&local_38);
    }
    else {
      FUN_0008a950("Set \'%s\' %spersistent",&local_38,&DAT_000a750b);
      FUN_0008a950(" and owned by uid %ld",uVar4);
      if (iVar3 != -1) {
        FUN_0008a950(" gid %ld",iVar3);
      }
      thunk_FUN_0008f50c(10);
    }
  }
  else {
    FUN_0009747a(uVar2,0x400454cb,0);
    FUN_0008a950("Set \'%s\' nonpersistent\n",&local_38);
  }
  return 0;
}
