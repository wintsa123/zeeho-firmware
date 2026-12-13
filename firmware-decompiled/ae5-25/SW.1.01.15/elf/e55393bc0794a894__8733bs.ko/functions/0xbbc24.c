// 功能：添加 ch_info_87xx。
// 名称：add_ch_info_87xx
// 地址：0xbbc24
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 add_ch_info_87xx(int param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;

  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","add_ch_info_87xx");
  if (*(int *)(param_1 + 0x1ac) == 2) {
    if (*(int *)(param_1 + 0x140) - 3U < 2) {
      if (*(int *)(param_1 + 0x54) == 0) {
        iVar1 = (**(code **)(*(int *)(param_1 + 0x108) + 0x4c))
                          (*(undefined4 *)(param_1 + 0xfc),0x100);
        *(int *)(param_1 + 0x54) = iVar1;
        if (iVar1 == 0) {
          return 0x2c;
        }
        *(int *)(param_1 + 0x58) = iVar1;
        *(undefined4 *)(param_1 + 0x60) = 0x100;
        *(undefined4 *)(param_1 + 100) = 0x100;
        *(undefined4 *)(param_1 + 0x68) = 0;
        *(undefined1 *)(param_1 + 0x5d) = 0;
        *(undefined4 *)(param_1 + 0x6c) = 0;
      }
      else {
        if (*(char *)(param_1 + 0x5d) == '\x01') {
          (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                    (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]extra info = 1!!\n");
          return 0x38;
        }
        if (*(uint *)(param_1 + 100) < 4) {
          (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                    (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]buf full!!\n");
          return 0x39;
        }
      }
      if ((*(uint *)(param_1 + 0x140) & 0xfffffffd) == 0) {
        uVar2 = 0x44;
      }
      else {
        *(undefined4 *)(param_1 + 0x140) = 3;
        **(uint **)(param_1 + 0x58) =
             **(uint **)(param_1 + 0x58) & 0xffffff00 | (uint)(byte)param_2[3];
        **(uint **)(param_1 + 0x58) =
             (param_2[2] & 0xf) << 8 | **(uint **)(param_1 + 0x58) & 0xfffff0ff;
        **(uint **)(param_1 + 0x58) =
             (param_2[1] & 0xf) << 0xc | **(uint **)(param_1 + 0x58) & 0xffff0fff;
        **(uint **)(param_1 + 0x58) =
             **(uint **)(param_1 + 0x58) & 0xff00ffff | (uint)*(byte *)((int)param_2 + 0xd) << 0x10;
        **(uint **)(param_1 + 0x58) =
             (*param_2 & 0x7f) << 0x18 | **(uint **)(param_1 + 0x58) & 0x80ffffff;
        **(uint **)(param_1 + 0x58) =
             **(uint **)(param_1 + 0x58) & 0x7fffffff | (uint)*(byte *)((int)param_2 + 0xe) << 0x1f;
        *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + -4;
        *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 4;
        *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + 1;
        *(undefined1 *)(param_1 + 0x5d) = *(undefined1 *)((int)param_2 + 0xe);
        *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 4;
        (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                  (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","add_ch_info_87xx");
        uVar2 = 0;
      }
    }
    else {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,2,"[WARN]cmd state (scan)\n");
      uVar2 = 0x44;
    }
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]gen info\n");
    uVar2 = 0x3d;
  }
  return uVar2;
}
