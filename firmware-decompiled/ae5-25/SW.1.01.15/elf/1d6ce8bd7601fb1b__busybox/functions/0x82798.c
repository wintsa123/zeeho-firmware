// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b934、FUN_00097d02、FUN_00085e10、FUN_0009884e、FUN_0008603c，使用字符串 "xdr_string: out of memory"，并访问全局量 LAB_000827c6，根据条件分支处理。
// 名称：FUN_00082798
// 地址：0x82798
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00082798(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *local_1c;

  iVar5 = *param_2;
  piVar6 = param_1;
  local_1c = param_2;
  if (*param_1 == 0) {
    if (iVar5 == 0) {
      return 0;
    }
  }
  else {
    if (*param_1 != 2) goto LAB_000827c6;
    if (iVar5 == 0) {
      return 1;
    }
  }
  local_1c = (int *)FUN_0008b934(iVar5);
LAB_000827c6:
  iVar2 = FUN_00097d02(param_1,&local_1c);
  piVar1 = local_1c;
  if (((iVar2 != 0) && (local_1c <= param_3)) && (local_1c != (int *)0xffffffff)) {
    iVar2 = *param_1;
    if (iVar2 == 1) {
      if (iVar5 == 0) {
        iVar5 = FUN_00085e10(1);
        *param_2 = iVar5;
        if (iVar5 == 0) {
          FUN_0009884e("xdr_string: out of memory");
          return 0;
        }
      }
      else {
        iVar2 = 0;
      }
      uVar4 = 0;
      *(undefined1 *)(iVar5 + (int)piVar1) = 0;
    }
    else {
      if (iVar2 == 2) {
        FUN_0008603c(iVar5);
        *param_2 = 0;
        return 1;
      }
      uVar4 = extraout_r3;
      if (iVar2 != 0) {
        return 0;
      }
    }
    iVar3 = FUN_00082694(param_1,iVar5,local_1c,uVar4,piVar6);
    if (*param_1 != 1) {
      return iVar3;
    }
    if (iVar3 != 0) {
      return iVar3;
    }
    if (iVar2 != 0) {
      FUN_0008603c(iVar5);
      *param_2 = 0;
      return 0;
    }
  }
  return 0;
}
