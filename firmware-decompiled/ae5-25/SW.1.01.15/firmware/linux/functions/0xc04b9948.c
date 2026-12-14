// 功能：在 inotify group 的 idr 中按 wd 查找 mark（调用者持锁）：利用 idr 的 radix 快速路径（高位一致时直接取槽位）或 idr_find_slowpath 找到 mark，找到后 fsnotify_get_mark 增加引用并断言引用计数不小于 2，返回 mark 指针，未找到返回 NULL
// 名称：inotify_idr_find_locked
// 地址：0xc04b9948
// 组件：Linux
// 反编译器：Ghidra 12.2

uint inotify_idr_find_locked(int param_1,uint param_2)

{
  code *pcVar1;
  uint uVar2;
  uint *puVar3;

  puVar3 = *(uint **)(param_1 + 0x48);
  if ((puVar3 == (uint *)0x0) || ((param_2 & 0xffffff00) != *puVar3)) {
    uVar2 = idr_find_slowpath();
  }
  else {
    uVar2 = puVar3[(param_2 & 0xff) + 2];
  }
  if ((uVar2 != 0) && (fsnotify_get_mark(uVar2), *(int *)(uVar2 + 4) < 2)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04b9972);
    (*pcVar1)();
  }
  return uVar2;
}
