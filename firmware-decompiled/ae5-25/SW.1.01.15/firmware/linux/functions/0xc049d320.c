// 功能：系统调用 221，处理含 64 位文件锁结构的文件控制请求，其他命令转到通用处理。
// 名称：sys_fcntl64
// 地址：0xc049d320
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_fcntl64(undefined4 param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;

  uVar1 = __fdget_raw();
  uVar3 = uVar1 & 0xfffffffc;
  if (uVar3 == 0) {
    return 0xfffffff7;
  }
  if (*(int *)(uVar3 + 0x20) << 0x11 < 0) {
    if (param_2 < 4) {
      if (param_2 < 0) goto LAB_c049d3b8;
    }
    else if (param_2 != 0x406) {
LAB_c049d3b8:
      uVar2 = 0xfffffff7;
      goto LAB_c049d372;
    }
switchD_c049d344_caseD_f:
    uVar2 = do_fcntl(param_1,param_2,param_3,uVar3);
  }
  else {
    switch(param_2) {
    case 0xc:
    case 0x24:
      uVar2 = fcntl_getlk64(uVar3,param_2,param_3);
      if (-1 < (int)(uVar1 << 0x1f)) {
        return uVar2;
      }
      goto LAB_c049d38c;
    case 0xd:
    case 0xe:
    case 0x25:
    case 0x26:
      uVar2 = fcntl_setlk64(param_1,uVar3,param_2,param_3);
      break;
    default:
      goto switchD_c049d344_caseD_f;
    }
  }
LAB_c049d372:
  if (-1 < (int)(uVar1 << 0x1f)) {
    return uVar2;
  }
LAB_c049d38c:
  fput(uVar3);
  return uVar2;
}
