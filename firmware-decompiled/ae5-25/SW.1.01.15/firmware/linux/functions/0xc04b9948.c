// 功能：功能未能确认；可见对 idr_find_slowpath、fsnotify_get_mark 的调用。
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
