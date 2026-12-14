// 功能：实现 __atomic_is_lock_free：清理、释放相关资源或注销对象；操作全局量 DAT_00026084、LAB_00011e5c，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：__atomic_is_lock_free
// 地址：0x11e10
// 组件：libatomic.so.1.2.0
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __atomic_is_lock_free(int param_1,uint param_2)

{
  byte bVar1;

  switch(param_1) {
  case 0:
  case 1:
    return true;
  case 2:
    if (-1 < (int)(param_2 << 0x1f)) {
      return true;
    }
  case 3:
    if (DAT_00026084 != 0) {
      if ((param_2 & 3) + param_1 < 5) {
        return (bool)DAT_00026084;
      }
      goto LAB_00011e5c;
    }
    break;
  case 4:
    if ((param_2 & 3) == 0) {
      return true;
    }
    break;
  case 5:
  case 6:
  case 7:
    break;
  case 8:
    return (param_2 & 7) == 0;
  default:
    return false;
  }
  bVar1 = DAT_00026084;
  if (4 < _DAT_ffff0ffc) {
    bVar1 = DAT_00026084 | 1;
  }
  if (bVar1 == 0) {
    return false;
  }
LAB_00011e5c:
  return param_1 + (param_2 & 7) < 9;
}
