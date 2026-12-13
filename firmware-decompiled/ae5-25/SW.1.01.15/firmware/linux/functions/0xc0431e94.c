// 功能：功能未能确认；可见对 mutex_lock、__smpboot_create_thread_part_0 的调用。
// 名称：smpboot_create_threads
// 地址：0xc0431e94
// 组件：Linux
// 反编译器：Ghidra 12.2

int smpboot_create_threads
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 uVar2;
  undefined4 extraout_r2_00;
  undefined4 *puVar3;

  mutex_lock(&DAT_c0809284);
  puVar3 = DAT_c0809290;
  uVar2 = extraout_r2;
  if ((undefined4 **)DAT_c0809290 != &DAT_c0809290) {
    do {
      if ((*(int *)puVar3[-1] == 0) &&
         (iVar1 = __smpboot_create_thread_part_0(puVar3 + -1,param_1,uVar2,0,param_4),
         uVar2 = extraout_r2_00, iVar1 != 0)) {
        mutex_unlock(&DAT_c0809284);
        return iVar1;
      }
      puVar3 = (undefined4 *)*puVar3;
    } while ((undefined4 **)puVar3 != &DAT_c0809290);
  }
  mutex_unlock(&DAT_c0809284);
  return 0;
}
