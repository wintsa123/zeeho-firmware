// 功能：功能未能确认；函数体调用了 FUN_0003dbde、FUN_000227e2。
// 名称：FUN_00022804
// 地址：0x22804
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00022804(undefined4 param_1,int param_2)

{
  undefined1 auStack_60 [80];
  int local_10;
  undefined1 *local_c;

  local_c = auStack_60;
  if ((param_2 == 0) || (*(int *)(param_2 + 0x10) == 0)) {
    local_10 = FUN_0003dbde(param_1,&DAT_000b1098,4);
  }
  else {
    local_10 = FUN_000227e2(auStack_60,0x50,param_2);
    if (0x4f < local_10) {
      local_c = (undefined1 *)FUN_00029df8(local_10 + 1,"a_object.c",0xf5);
      if (local_c == (undefined1 *)0x0) {
        return -1;
      }
      FUN_000227e2(local_c,local_10 + 1,param_2);
    }
    if (local_10 < 1) {
      local_10 = FUN_0003dbde(param_1,"<INVALID>",9);
    }
    else {
      FUN_0003dbde(param_1,local_c,local_10);
      if (local_c != auStack_60) {
        FUN_0002a054(local_c);
      }
    }
  }
  return local_10;
}
