// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00036680
// 地址：0x36680
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_00036680(int *param_1,int *param_2,undefined1 *param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  if (0 < param_5) {
    iVar5 = 0;
    do {
      if (param_6 == 0) {
        if (0 < param_7) {
          iVar6 = 0;
          puVar3 = param_3;
          do {
            *puVar3 = *(undefined1 *)(*param_1 + iVar6);
            puVar3[1] = *(undefined1 *)(param_1[1] + iVar6);
            uVar2 = *(undefined1 *)(param_1[2] + iVar6);
            iVar6 = iVar6 + 1;
            puVar3[3] = 0xff;
            puVar3[2] = uVar2;
            puVar3 = puVar3 + 4;
          } while (param_7 != iVar6);
        }
      }
      else if (0 < param_7) {
        iVar6 = 0;
        puVar3 = param_3;
        do {
          *puVar3 = 0xff;
          puVar3[1] = *(undefined1 *)(*param_1 + iVar6);
          puVar3[2] = *(undefined1 *)(param_1[1] + iVar6);
          puVar1 = (undefined1 *)(param_1[2] + iVar6);
          iVar6 = iVar6 + 1;
          puVar3[3] = *puVar1;
          puVar3 = puVar3 + 4;
        } while (param_7 != iVar6);
      }
      iVar5 = iVar5 + 1;
      param_3 = param_3 + param_4;
      iVar4 = param_2[1];
      iVar6 = param_2[2];
      *param_1 = *param_1 + *param_2;
      param_1[1] = param_1[1] + iVar4;
      param_1[2] = iVar6 + param_1[2];
    } while (param_5 != iVar5);
  }
  return;
}
