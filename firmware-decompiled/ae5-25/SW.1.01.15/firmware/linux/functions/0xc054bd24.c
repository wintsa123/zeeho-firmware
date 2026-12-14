// 功能：sysfs 属性 mode 的 store 回调：清零临时 var 后遍历 fb_info->modelist，对每个模式用 mode_string 格式化并与用户输入比较（按输入长度截断匹配）；匹配到后复制当前 var 并用 fb_videomode_to_var 填入该模式，再调用 activate 强制应用，成功则把当前模式指针记入 fb_info+0x21c 并返回写入字节数 count；未找到返回 -EINVAL。
// 名称：store_mode
// 地址：0xc054bd24
// 组件：Linux
// 反编译器：Ghidra 12.2

uint store_mode(int param_1,undefined4 param_2,char *param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  char acStack_124 [100];
  undefined1 auStack_c0 [164];

  iVar5 = *(int *)(param_1 + 0x4c);
  __memzero(auStack_c0,0xa0);
  piVar3 = *(int **)(iVar5 + 0x214);
  while( true ) {
    if (piVar3 == (int *)(iVar5 + 0x214)) {
      return 0xffffffea;
    }
    iVar4 = (int)(piVar3 + 2);
    uVar1 = mode_string(acStack_124,0,iVar4);
    if (uVar1 < param_4) {
      uVar1 = param_4;
    }
    iVar2 = strncmp(acStack_124,param_3,uVar1);
    if (iVar2 == 0) break;
    piVar3 = (int *)*piVar3;
  }
  mmiocpy(auStack_c0,(void *)(iVar5 + 0x24),0xa0);
  fb_videomode_to_var(auStack_c0,iVar4);
  uVar1 = activate(iVar5,auStack_c0);
  if (uVar1 == 0) {
    *(int *)(iVar5 + 0x21c) = iVar4;
    return param_4;
  }
  return uVar1;
}
