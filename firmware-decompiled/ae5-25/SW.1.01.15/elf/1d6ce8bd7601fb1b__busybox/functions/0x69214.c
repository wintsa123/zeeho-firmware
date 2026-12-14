// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_00068b2c、FUN_0008bab0、FUN_000901d4、FUN_00090826，使用字符串 "512"，并访问全局量 DAT_000d91f4，根据条件分支处理。
// 名称：FUN_00069214
// 地址：0x69214
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00069214(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_20 = (char *)0x0;
  local_1c = (char *)0x0;
  local_24 = "512";
  iVar1 = FUN_000911d4(param_2,"^gpl:r:b:",&local_1c,&local_20,&local_24);
  iVar5 = DAT_000d91f4;
  iVar2 = FUN_00068b2c(local_24,0x1001c);
  pcVar6 = local_20;
  if (iVar2 < 0) {
    return 1;
  }
  if (local_20 == (char *)0x0) {
    local_20 = local_1c;
    if (local_1c == (char *)0x0) goto LAB_000692c2;
  }
  else if (local_1c == (char *)0x0) {
    iVar3 = FUN_0008bab0(local_20,0x2f);
    if (iVar3 != 0) {
      pcVar6 = (char *)(iVar3 + 1);
    }
    local_1c = pcVar6;
  }
  if (*(int *)(param_2 + iVar5 * 4) != 0) {
    uVar4 = FUN_000901d4(*(undefined4 *)(param_2 + iVar5 * 4 + 4),"udp",0x45);
    uVar4 = FUN_00090826(*(undefined4 *)(param_2 + iVar5 * 4),uVar4);
    DAT_000d9468 = local_20;
    iVar5 = FUN_00068b64(0,uVar4,local_1c,local_20,1,iVar2);
    FUN_00067504();
    if (iVar5 == 0) {
      return 0;
    }
    if ((*local_1c == '-') && (local_1c[1] == '\0')) {
      return iVar5;
    }
    if (iVar1 << 0x1f < 0) {
      FUN_0009f054();
      return iVar5;
    }
    return iVar5;
  }
LAB_000692c2:
  FUN_000812cc();
  return 1;
}
