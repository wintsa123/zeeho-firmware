// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN_0003d872、FUN_000204c8，使用字符串 "TDLS: Channel switching not enabled for %02x:…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003fe00
// 地址：0x3fe00
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0003fe00(int param_1,undefined1 *param_2)

{
  int iVar1;
  int *piVar2;

  if ((*(int *)(param_1 + 0x4d0) == 0) && (*(int *)(param_1 + 0x4d4) != 0)) {
    for (piVar2 = *(int **)(param_1 + 0x4c4); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      iVar1 = memcmp(piVar2 + 3,param_2,6);
      if (iVar1 == 0) {
        if (piVar2[0x6d] != 0) {
          FUN_0003d872(*(undefined4 *)(param_1 + 0x3e4),piVar2 + 3);
          piVar2[0x6d] = 0;
          return 0;
        }
        break;
      }
    }
    FUN_000204c8(5,"TDLS: Channel switching not enabled for %02x:%02x:%02x:%02x:%02x:%02x",*param_2,
                 param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
  }
  return 0xffffffff;
}
