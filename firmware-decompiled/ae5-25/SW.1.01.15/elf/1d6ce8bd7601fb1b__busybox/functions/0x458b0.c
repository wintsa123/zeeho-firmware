// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008a950、FUN_0004568c，使用字符串 "< FIRSTZONE"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_000458b0
// 地址：0x458b0
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_000458b0(uint *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;

  uVar1 = *param_1;
  if (uVar1 != 0) {
    uVar4 = (uint)*(ushort *)(DAT_000d9a80 + 0x46);
    if (uVar1 < uVar4) {
      pcVar3 = "< FIRSTZONE";
    }
    else {
      if (*DAT_000d9a80 == 0) {
        uVar4 = (uint)*(ushort *)((int)DAT_000d9a80 + 0x112);
      }
      else {
        uVar4 = DAT_000d9a80[0x49];
      }
      if (uVar1 < uVar4) {
        return uVar1;
      }
      pcVar3 = ">= ZONES";
    }
    FUN_0008a950("Zone nr %s in file \'%s\'. ",pcVar3,DAT_000d9a80 + 0x544,uVar4,param_4);
    iVar2 = FUN_0004568c("Remove block",1);
    if (iVar2 != 0) {
      *param_1 = 0;
      *param_2 = 1;
      return 0;
    }
  }
  return 0;
}
