// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、fopen、memcpy、fclose，使用字符串 "wb"，并访问全局量 LAB_00071b4c，根据条件分支处理。
// 名称：FUN_00071a8c
// 地址：0x71a8c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_00071a8c(int param_1,char *param_2,int param_3,undefined1 param_4,char param_5)

{
  size_t sVar1;
  FILE *pFVar2;
  int *piVar3;
  undefined4 uVar4;

  piVar3 = *(int **)(param_1 + 8);
  (**(code **)(*piVar3 + 8))(piVar3);
  if (((*(int *)(param_1 + 0xc) == 0) || (*(char *)(param_1 + 0x10) != '\0')) &&
     (sVar1 = strlen(param_2), sVar1 < 0x400)) {
    *(char *)(param_1 + 0x13) = (char)param_3;
    if (param_5 == '\0') {
      if (param_3 == 0) {
        pFVar2 = fopen(param_2,"wb");
      }
      else {
        pFVar2 = fopen(param_2,"rb");
      }
    }
    else if (param_3 == 0) {
      pFVar2 = fopen(param_2,"wt");
    }
    else {
      pFVar2 = fopen(param_2,"rt");
    }
    if (pFVar2 != (FILE *)0x0) {
      memcpy((void *)(param_1 + 0x1c),param_2,sVar1 + 1);
      if (*(FILE **)(param_1 + 0xc) != (FILE *)0x0) {
        fclose(*(FILE **)(param_1 + 0xc));
      }
      uVar4 = 0;
      *(FILE **)(param_1 + 0xc) = pFVar2;
      *(undefined1 *)(param_1 + 0x12) = param_4;
      *(undefined1 *)(param_1 + 0x10) = 1;
      *(undefined1 *)(param_1 + 0x11) = 1;
      goto LAB_00071b4c;
    }
  }
  uVar4 = 0xffffffff;
LAB_00071b4c:
  (**(code **)(*piVar3 + 0xc))(piVar3);
  return uVar4;
}
