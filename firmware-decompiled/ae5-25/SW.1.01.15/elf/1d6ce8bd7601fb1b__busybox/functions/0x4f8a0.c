// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b934、FUN_00094fa2、FUN_0008ec00、FUN_00094e50，使用字符串 "*?[\\{}"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004f8a0
// 地址：0x4f8a0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0004f8a0(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  iVar2 = FUN_0008b934(param_2);
  uVar5 = param_1[3];
  if ((uVar5 & 1) == 0) {
    FUN_00094fa2(param_1,param_2,iVar2,param_4);
    return;
  }
  while( true ) {
    if (iVar2 == 0) {
      *(undefined1 *)(*param_1 + param_1[1]) = 0;
      return;
    }
    iVar3 = FUN_0008ec00(param_2,"*?[\\{}");
    iVar6 = iVar3;
    if (iVar2 <= iVar3) {
      iVar6 = iVar2;
    }
    FUN_00094fa2(param_1,param_2,iVar6);
    if (iVar2 <= iVar3) break;
    cVar1 = *(char *)(param_2 + iVar6);
    if (cVar1 == '\0') {
      uVar4 = uVar5 & 1;
    }
    else {
      *(undefined1 *)(*param_1 + param_1[1]) = 0x5c;
      param_1[1] = param_1[1] + 1;
      uVar4 = 2;
    }
    param_2 = param_2 + iVar6 + 1;
    FUN_00094e50(param_1,uVar4);
    iVar2 = iVar2 - (iVar6 + 1);
    *(char *)(*param_1 + param_1[1]) = cVar1;
    param_1[1] = param_1[1] + 1;
  }
  return;
}
