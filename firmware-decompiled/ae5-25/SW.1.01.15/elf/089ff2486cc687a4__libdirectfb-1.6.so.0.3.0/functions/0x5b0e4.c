// 功能：实现 dfb_surface_pool_destroy：清理、释放相关资源或注销对象；调用 fusion_shfree、FUN_0005aa94、fusion_skirmish_destroy、fusion_vector_destroy，操作全局量 DAT_000c0cf8、DAT_000c0cb8，根据条件分支处理，读写参数对象字段。
// 名称：dfb_surface_pool_destroy
// 地址：0x5b0e4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
dfb_surface_pool_destroy(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x20);
  pcVar1 = *(code **)(*(int *)(&DAT_000c0cf8 + iVar2 * 4) + 0x14);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(param_1,*(undefined4 *)(param_1 + 0xcc),*(undefined4 *)(&DAT_000c0cb8 + iVar2 * 4),
              pcVar1,param_4);
  }
  if (*(int *)(param_1 + 0xcc) != 0) {
    fusion_shfree(*(undefined4 *)(param_1 + 0xe4));
  }
  FUN_0005aa94(iVar2);
  fusion_skirmish_destroy(param_1 + 4);
  fusion_vector_destroy(param_1 + 0xd0);
  fusion_shfree(*(undefined4 *)(param_1 + 0xe4),param_1);
  return 0;
}
