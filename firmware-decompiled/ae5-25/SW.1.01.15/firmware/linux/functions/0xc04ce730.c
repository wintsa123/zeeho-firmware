// 功能：sysfs 属性读取包装（旧式单缓冲接口）：校验 of 的工作 buf 与传入用户缓冲一致，不一致时 warn_slowpath_null("fs/sysfs/file.c",0x75) 并返回 0；调用 attr->show(kobj,attr,buf) 得到长度，按 offset 做 memmove 丢弃前 offset 字节，并把结果截断到请求 count；回调返回负值直接透传。
// 名称：sysfs_kf_read
// 地址：0xc04ce730
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sysfs_kf_read(int *param_1,void *param_2,uint param_3,undefined4 param_4,uint param_5,
                  int param_6)

{
  int iVar1;
  uint __n;
  int iVar2;
  undefined4 *puVar3;

  iVar1 = *(int *)(*(int *)(*param_1 + 8) + 0x40);
  iVar2 = *(int *)(iVar1 + 0x14);
  puVar3 = (undefined4 *)0x0;
  if (iVar2 != 0) {
    puVar3 = *(undefined4 **)(iVar2 + 4);
  }
  if ((void *)param_1[0xc] != param_2) {
    if (DAT_c08347a0 == '\0') {
      DAT_c08347a0 = 1;
      warn_slowpath_null("fs/sysfs/file.c",0x75);
      return 0;
    }
    return 0;
  }
  __n = (*(code *)*puVar3)(iVar1,*(undefined4 *)(*param_1 + 0x40),param_2);
  if ((int)__n < 0) {
    return __n;
  }
  if (param_5 != 0 || param_6 != 0) {
    iVar1 = (int)__n >> 0x1f;
    if ((int)((param_6 - iVar1) - (uint)(param_5 < __n)) < 0 ==
        (SBORROW4(param_6,iVar1) != SBORROW4(param_6 - iVar1,(uint)(param_5 < __n)))) {
      return 0;
    }
    __n = __n - param_5;
    memmove(param_2,(void *)((int)param_2 + param_5),__n);
  }
  if ((int)param_3 <= (int)__n) {
    __n = param_3;
  }
  return __n;
}
