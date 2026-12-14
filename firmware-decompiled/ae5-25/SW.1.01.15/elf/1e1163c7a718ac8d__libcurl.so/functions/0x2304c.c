// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 curl_slist_append、FUN_00022bac、FUN_0002c0f0、curl_slist_free_all、FUN_0004bd54，使用字符串 "Content-Type: application/dns-message"，并访问全局量 DAT_00075880，根据条件分支处理。
// 名称：FUN_0002304c
// 地址：0x2304c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002304c(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0xc);
  *param_4 = 1;
  piVar1 = (int *)(*DAT_00075880)(0x448,1);
  *(int **)(param_1 + 0x110) = piVar1;
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  *(byte *)(iVar3 + 0x1b3) = *(byte *)(iVar3 + 0x1b3) | 4;
  piVar1[0x111] = param_2;
  piVar1[0x110] = param_3;
  iVar2 = curl_slist_append(0,"Content-Type: application/dns-message");
  *piVar1 = iVar2;
  if (iVar2 == 0) {
    iVar3 = 0;
  }
  else {
    iVar2 = FUN_00022bac(param_1,piVar1 + 1,1,param_2,*(undefined4 *)(param_1 + 0x5b8),
                         *(undefined4 *)(param_1 + 0x70),iVar2);
    if (iVar2 == 0) {
      piVar1[0x10f] = piVar1[0x10f] + 1;
      if ((*(char *)(iVar3 + 0x314) != '\x01') && (iVar3 = FUN_0002c0f0(param_1), iVar3 != 0)) {
        iVar3 = FUN_00022bac(param_1,piVar1 + 0x88,0x1c,param_2,*(undefined4 *)(param_1 + 0x5b8),
                             *(undefined4 *)(param_1 + 0x70),*piVar1);
        if (iVar3 != 0) {
          iVar3 = *piVar1;
          goto LAB_000230e2;
        }
        piVar1[0x10f] = piVar1[0x10f] + 1;
      }
      return 0;
    }
    iVar3 = *piVar1;
  }
LAB_000230e2:
  curl_slist_free_all(iVar3);
  **(undefined4 **)(param_1 + 0x110) = 0;
  FUN_0004bd54(piVar1 + 1);
  FUN_0004bd54(piVar1 + 0x88);
  (*DAT_00075874)(*(undefined4 *)(param_1 + 0x110));
  *(undefined4 *)(param_1 + 0x110) = 0;
  return 0;
}
