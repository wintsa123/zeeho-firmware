// 功能：功能未能确认；可见对 strcmp、ffurl_seek 的调用。
// 名称：FUN_0002d530
// 地址：0x2d530
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0002d530(int param_1,undefined4 param_2)

{
  int iVar1;
  int extraout_r1;
  code *pcVar2;
  int iVar3;

  pcVar2 = *(code **)(*(int *)(param_1 + 4) + 8);
  if (pcVar2 == (code *)0x0) {
    iVar1 = (**(code **)(*(int *)(param_1 + 4) + 4))
                      (param_1,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
  }
  else {
    iVar1 = (*pcVar2)(param_1,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),param_2
                     );
  }
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x1c) = 1;
    if (*(int *)(param_1 + 0x10) << 0x1e < 0) {
      iVar3 = *(int *)(param_1 + 0x18);
    }
    else {
      iVar3 = strcmp((char *)**(undefined4 **)(param_1 + 4),"file");
      if (iVar3 != 0) {
        return 0;
      }
      iVar3 = *(int *)(param_1 + 0x18);
    }
    if (iVar3 == 0) {
      ffurl_seek(param_1);
      if (extraout_r1 < 0) {
        *(undefined4 *)(param_1 + 0x18) = 1;
      }
      return 0;
    }
  }
  return iVar1;
}
