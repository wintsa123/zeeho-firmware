// 功能：实现 gzungetc：处理相关业务逻辑；调用 FUN_00017ae4、FUN_0001736c，使用字符串 "out of room to push characters"，根据条件分支处理，包含循环遍历。
// 名称：gzungetc
// 地址：0x17c8e
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

int gzungetc(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;

  if (((param_2 != (int *)0x0) && (param_2[4] == 0x1c4f)) &&
     ((param_2[0x17] == 0 || (param_2[0x17] == -5)))) {
    if (param_2[0x16] != 0) {
      param_2[0x16] = 0;
      iVar1 = FUN_00017ae4(param_2,param_2,param_2[0x14],param_2[0x15],param_4);
      if (iVar1 == -1) {
        return -1;
      }
    }
    if (-1 < param_1) {
      iVar1 = *param_2;
      iVar4 = param_2[7] * 2;
      if (iVar1 == 0) {
        *param_2 = 1;
        param_2[1] = param_2[10] + iVar4 + -1;
        *(char *)(param_2[10] + iVar4 + -1) = (char)param_1;
        iVar1 = param_2[2];
        param_2[0x11] = 0;
        param_2[2] = iVar1 + -1;
        param_2[3] = param_2[3] + -1 + (uint)(iVar1 != 0);
        return param_1;
      }
      if (iVar1 != iVar4) {
        iVar3 = param_2[1];
        if (iVar3 == param_2[10]) {
          puVar2 = (undefined1 *)(iVar1 + iVar3);
          puVar5 = (undefined1 *)(iVar4 + iVar3);
          while ((undefined1 *)param_2[10] < puVar2) {
            puVar2 = puVar2 + -1;
            puVar5 = puVar5 + -1;
            *puVar5 = *puVar2;
          }
          param_2[1] = (int)puVar5;
        }
        *param_2 = *param_2 + 1;
        iVar1 = param_2[1];
        param_2[1] = iVar1 + -1;
        *(char *)(iVar1 + -1) = (char)param_1;
        iVar1 = param_2[2];
        param_2[2] = iVar1 + -1;
        param_2[3] = param_2[3] + -1 + (uint)(iVar1 != 0);
        param_2[0x11] = 0;
        return param_1;
      }
      FUN_0001736c(param_2,0xfffffffd,"out of room to push characters");
    }
  }
  return -1;
}
