// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003a3e8、FUN_000393c0、curl_multi_remove_handle、curl_multi_cleanup、FUN_0004bd08，操作全局量 DAT_00075874，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004bd54
// 地址：0x4bd54
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0004bd54(undefined4 *param_1)

{
  code *pcVar1;
  undefined4 *puVar2;

  if ((param_1 != (undefined4 *)0x0) &&
     (puVar2 = (undefined4 *)*param_1, puVar2 != (undefined4 *)0x0)) {
    *param_1 = 0;
    FUN_0003a3e8(puVar2);
    FUN_000393c0(puVar2);
    if (puVar2[0x1c] != 0) {
      curl_multi_remove_handle(puVar2[0x1c],puVar2);
    }
    if (puVar2[0x1d] != 0) {
      curl_multi_cleanup();
      puVar2[0x1d] = 0;
    }
    *puVar2 = 0;
    if ((*(byte *)((int)puVar2 + 0xb99) & 4) != 0) {
      (*DAT_00075874)(puVar2[0x2a0]);
    }
    FUN_0004bd08(puVar2);
    FUN_00056938(puVar2);
    (*DAT_00075874)(puVar2[0x1fa]);
    pcVar1 = DAT_00075874;
    puVar2[0x1fa] = 0;
    (*pcVar1)(puVar2[0x211]);
    puVar2[0x211] = 0;
    FUN_00056a50(puVar2);
    (*DAT_00075874)(puVar2[0x40]);
    puVar2[0x40] = 0;
    if ((int)((uint)*(byte *)((int)puVar2 + 0xb9a) << 0x1e) < 0) {
      (*DAT_00075874)(puVar2[0x2be]);
      *(byte *)((int)puVar2 + 0xb9a) = *(byte *)((int)puVar2 + 0xb9a) & 0xfd;
    }
    puVar2[0x2be] = 0;
    FUN_0004b104(puVar2);
    (*DAT_00075874)(puVar2[0x1f6]);
    puVar2[0x1f6] = 0;
    FUN_00023bac(puVar2 + 0x1f2);
    (*DAT_00075874)(puVar2[0x1f7]);
    puVar2[0x1f7] = 0;
    FUN_000205c0(puVar2,1);
    FUN_000186dc(puVar2,puVar2[0x1a2],puVar2[0x16f]);
    FUN_00018684(puVar2 + 0x1a2);
    FUN_0002cfc0(puVar2,puVar2[0x1a1],puVar2[0x170]);
    if ((puVar2[0x1e] == 0) || (*(int *)(puVar2[0x1e] + 0x60) == 0)) {
      FUN_0002cb0c(puVar2 + 0x1a1);
    }
    curl_slist_free_all(puVar2[0x67]);
    FUN_000323f4(puVar2);
    (*DAT_00075874)(puVar2[0x2f5]);
    pcVar1 = DAT_00075874;
    puVar2[0x2f5] = 0;
    (*pcVar1)(puVar2[0x2f6]);
    puVar2[0x2f6] = 0;
    FUN_00018f20(puVar2);
    free((void *)puVar2[0x230]);
    if (puVar2[0x1e] != 0) {
      FUN_00042e04(puVar2,1,2);
      *(int *)(puVar2[0x1e] + 8) = *(int *)(puVar2[0x1e] + 8) + -1;
      FUN_00042e2c(puVar2,1);
    }
    (*DAT_00075874)(puVar2[0x2d7]);
    pcVar1 = DAT_00075874;
    puVar2[0x2d7] = 0;
    (*pcVar1)(puVar2[0x2d8]);
    pcVar1 = DAT_00075874;
    puVar2[0x2d8] = 0;
    (*pcVar1)(puVar2[0x2da]);
    pcVar1 = DAT_00075874;
    puVar2[0x2da] = 0;
    (*pcVar1)(puVar2[0x2d9]);
    pcVar1 = DAT_00075874;
    puVar2[0x2d9] = 0;
    (*pcVar1)(puVar2[0x2e0]);
    pcVar1 = DAT_00075874;
    puVar2[0x2e0] = 0;
    (*pcVar1)(puVar2[0x2db]);
    pcVar1 = DAT_00075874;
    puVar2[0x2db] = 0;
    (*pcVar1)(puVar2[0x2dc]);
    pcVar1 = DAT_00075874;
    puVar2[0x2dc] = 0;
    (*pcVar1)(puVar2[0x2dd]);
    pcVar1 = DAT_00075874;
    puVar2[0x2dd] = 0;
    (*pcVar1)(puVar2[0x2de]);
    pcVar1 = DAT_00075874;
    puVar2[0x2de] = 0;
    (*pcVar1)(puVar2[0x2df]);
    pcVar1 = DAT_00075874;
    puVar2[0x2df] = 0;
    (*pcVar1)(puVar2[0x2e1]);
    pcVar1 = DAT_00075874;
    puVar2[0x2e1] = 0;
    (*pcVar1)(puVar2[0x2e2]);
    pcVar1 = DAT_00075874;
    puVar2[0x2e2] = 0;
    (*pcVar1)(puVar2[0x2e3]);
    pcVar1 = DAT_00075874;
    puVar2[0x2e3] = 0;
    (*pcVar1)(puVar2[0x2e4]);
    puVar2[0x2e4] = 0;
    if (puVar2[0x44] != 0) {
      FUN_00023bac(puVar2[0x44] + 0x210);
      FUN_00023bac(puVar2[0x44] + 0x42c);
      curl_slist_free_all(*(undefined4 *)puVar2[0x44]);
      (*DAT_00075874)(puVar2[0x44]);
      puVar2[0x44] = 0;
    }
    FUN_00029e14(puVar2 + 0x2e8);
    FUN_0004b8e8(puVar2);
    FUN_0002bab0(puVar2);
    (*DAT_00075874)(puVar2);
  }
  return 0;
}
