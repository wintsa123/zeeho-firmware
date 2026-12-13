// 功能：BnVolumeManager：设置 ConfigFile。
// 名称：setConfigFile
// 地址：0x1c658
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::BnVolumeManager::setConfigFile(char const*) */

void volume::BnVolumeManager::setConfigFile(char *param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0x54);
                    /* WARNING: Could not recover jumptable at 0x0001c666. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)((int)piVar1 + *(int *)(*piVar1 + -0x30)) + 0x14))
            (*(int *)(*piVar1 + -0x30) + (int)piVar1);
  return;
}
