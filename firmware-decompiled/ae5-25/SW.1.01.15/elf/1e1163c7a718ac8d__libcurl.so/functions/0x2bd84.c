// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002bd2c、FUN_0002b530、time、FUN_00020e30、FUN_0002b4d8，使用字符串 "Hostname in DNS cache was stale, zapped"，并访问全局量 DAT_0005906c，根据条件分支处理。
// 名称：FUN_0002bd84
// 地址：0x2bd84
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int * FUN_0002bd84(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int local_134 [3];
  undefined1 auStack_128 [268];

  iVar2 = FUN_0002bd2c(param_2,0,param_3,auStack_128);
  iVar2 = iVar2 + 1;
  piVar3 = (int *)FUN_0002b530(*(undefined4 *)(param_1 + 0x68),auStack_128,iVar2);
  if (piVar3 == (int *)0x0) {
    if (-1 < (int)((uint)*(byte *)(param_1 + 0xb9a) << 0x1d)) {
      return (int *)0x0;
    }
    iVar2 = FUN_0002bd2c(&DAT_0005906c,1,param_3,auStack_128);
    iVar2 = iVar2 + 1;
    piVar3 = (int *)FUN_0002b530(*(undefined4 *)(param_1 + 0x68),auStack_128,iVar2);
    if (piVar3 == (int *)0x0) {
      return (int *)0x0;
    }
  }
  if (*(int *)(param_1 + 0x46c) != -1) {
    time(local_134);
    local_134[2] = *(int *)(param_1 + 0x46c);
    local_134[1] = 0;
    if ((piVar3[1] != 0) && (local_134[2] <= local_134[0] - piVar3[1])) {
      FUN_00020e30(param_1,"Hostname in DNS cache was stale, zapped");
      FUN_0002b4d8(*(undefined4 *)(param_1 + 0x68),auStack_128,iVar2);
      return (int *)0x0;
    }
  }
  cVar1 = *(char *)(*(int *)(param_1 + 0xc) + 0x314);
  if (cVar1 != '\0') {
    iVar4 = *piVar3;
    if (cVar1 == '\x02') {
      iVar5 = 10;
    }
    else {
      iVar5 = 2;
    }
    for (; iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x1c)) {
      if (*(int *)(iVar4 + 4) == iVar5) {
        return piVar3;
      }
    }
    piVar3 = (int *)0x0;
    FUN_00020e30(param_1,"Hostname in DNS cache doesn\'t have needed family, zapped");
    FUN_0002b4d8(*(undefined4 *)(param_1 + 0x68),auStack_128,iVar2);
  }
  return piVar3;
}
