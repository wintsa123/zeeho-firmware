// 功能：设置文件异步 IO 的属主进程：把有符号 who 转为 pid（负值取 TGID 类型，INT_MIN 忽略），find_vpid 后调用 f_modown 写入 file->f_owner。
// 名称：f_setown
// 地址：0xc049cf24
// 组件：Linux
// 反编译器：Ghidra 12.2

void f_setown(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (param_2 < 0) {
    if (param_2 == -0x80000000) {
      return;
    }
    param_2 = -param_2;
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  uVar1 = find_vpid(param_2);
  f_modown(param_1,uVar1,uVar2,param_3);
  return;
}
