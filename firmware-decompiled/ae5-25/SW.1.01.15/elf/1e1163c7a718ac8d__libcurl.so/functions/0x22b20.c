// 功能：功能未能确认；可见对 curl_easy_strerror、curl_slist_free_all 的调用。
// 名称：FUN_00022b20
// 地址：0x22b20
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00022b20(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x658);
  puVar2 = *(undefined4 **)(iVar4 + 0x110);
  puVar2[0x10f] = puVar2[0x10f] + -1;
  FUN_00020e30(iVar4,"a DoH request is completed, %u to go");
  if (param_2 == 0) {
    iVar3 = puVar2[0x10f];
  }
  else {
    uVar1 = curl_easy_strerror(param_2);
    FUN_00020e30(iVar4,"DoH request %s",uVar1);
    iVar3 = puVar2[0x10f];
  }
  if (iVar3 == 0) {
    curl_slist_free_all(*puVar2);
    *puVar2 = 0;
    FUN_00039c60(iVar4,8,0,0,8);
    return 0;
  }
  return 0;
}
