// 功能：功能未能确认；可见对 png_chunk_error、png_chunk_benign_error 的调用。
// 名称：FUN_0001fd4c
// 地址：0x1fd4c
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_0001fd4c(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uStack_1c;
  int iStack_18;

  iVar3 = *(uint *)(param_1 + 0x1bc) << 0x1f;
  uStack_1c = param_2;
  iStack_18 = param_3;
  if (-1 < iVar3) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(param_1,"missing IHDR");
  }
  if ((*(uint *)(param_1 + 0x1bc) & 6) == 0) {
    if (param_3 == 4) {
      FUN_0001f890(param_1,&uStack_1c,4,iVar3,param_1);
      iVar3 = FUN_0001f9ce(param_1,0);
      if (iVar3 == 0) {
        uVar1 = FUN_0001f7a0(&uStack_1c);
        FUN_000167ac(param_1,param_1 + 0x424,uVar1);
        FUN_000154c6(param_1,param_2);
        return;
      }
      return;
    }
    FUN_0001f9ce(param_1,param_3);
    pcVar2 = "invalid";
  }
  else {
    FUN_0001f9ce(param_1,param_3);
    pcVar2 = "out of place";
  }
  png_chunk_benign_error(param_1,pcVar2);
  return;
}
