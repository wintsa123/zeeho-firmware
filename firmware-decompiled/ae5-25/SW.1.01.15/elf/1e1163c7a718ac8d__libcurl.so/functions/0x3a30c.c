// 功能：实现 curl_multi_cleanup：清理、释放相关资源或注销对象；调用 FUN_00039f88、FUN_00039fe8、FUN_0002c1e4、FUN_0001d608、FUN_00038c10，操作全局量 LAB_0003a392、DAT_00075874，根据条件分支处理，包含循环遍历。
// 名称：curl_multi_cleanup
// 地址：0x3a30c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 curl_multi_cleanup(uint *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;

  if ((param_1 == (uint *)0x0) || (*param_1 != 0xbab1e)) {
    uVar1 = 1;
  }
  else {
    uVar2 = *(byte *)((int)param_1 + 0xe1) & 4;
    if ((*(byte *)((int)param_1 + 0xe1) & 4) == 0) {
      *param_1 = uVar2;
      if ((int *)param_1[0xd] != (int *)0x0) {
        *(uint *)(*(int *)param_1[0xd] + 0x70) = uVar2;
      }
      FUN_00039f88(param_1);
      uVar2 = param_1[1];
      while (uVar2 != 0) {
        while( true ) {
          uVar3 = *(uint *)(uVar2 + 4);
          if (((*(byte *)(uVar2 + 0xb99) & 8) == 0) && (*(int *)(uVar2 + 0xc) != 0)) {
            FUN_00039fe8(uVar2,*(byte *)(uVar2 + 0xb99) & 8,1);
          }
          if (*(int *)(uVar2 + 0x6c) != 1) break;
          FUN_0002c1e4(uVar2,*(undefined4 *)(uVar2 + 0x68));
          *(undefined4 *)(uVar2 + 0x68) = 0;
          *(undefined4 *)(uVar2 + 0x6c) = 0;
          *(undefined4 *)(uVar2 + 0x7b8) = 0;
          *(undefined4 *)(uVar2 + 0x70) = 0;
          uVar2 = uVar3;
          if (uVar3 == 0) goto LAB_0003a392;
        }
        *(undefined4 *)(uVar2 + 0x7b8) = 0;
        *(undefined4 *)(uVar2 + 0x70) = 0;
        uVar2 = uVar3;
      }
LAB_0003a392:
      FUN_0001d608(param_1 + 0x23);
      FUN_00038c10(param_1 + 0x1d);
      FUN_0001d1fc(param_1 + 0x23);
      FUN_0002b574(param_1 + 0x15);
      close(param_1[0x36]);
      close(param_1[0x37]);
      FUN_00056920(param_1[0x1c]);
      (*DAT_00075874)(param_1);
      return 0;
    }
    uVar1 = 8;
  }
  return uVar1;
}
