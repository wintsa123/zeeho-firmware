// 功能：实现 shutdown：清理、释放相关资源或注销对象；调用 volume::BnVolumeManager::shutdown，返回处理结果。
// 名称：shutdown
// 地址：0x1c620
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::BnVolumeManager::shutdown() */

void __thiscall volume::BnVolumeManager::shutdown(BnVolumeManager *this)

{
  int *piVar1;

  piVar1 = *(int **)(this + 0x54);
                    /* WARNING: Could not recover jumptable at 0x0001c62e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)((int)piVar1 + *(int *)(*piVar1 + -0x30)) + 4))
            (*(int *)(*piVar1 + -0x30) + (int)piVar1);
  return;
}
