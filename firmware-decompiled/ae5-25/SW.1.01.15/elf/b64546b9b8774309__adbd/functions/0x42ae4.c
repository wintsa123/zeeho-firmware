// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00042ae4
// 地址：0x42ae4
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00042ae4(size_t *param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined1 *puVar2;
  int iVar3;
  size_t local_10;
  uint local_c;

  if (param_1 == (size_t *)0x0) {
    iVar3 = 0;
  }
  else {
    local_10 = *param_1;
    if ((int)local_10 < 1) {
      local_c = 0;
    }
    else if ((param_1[3] & 8) == 0) {
      for (; (0 < (int)local_10 && (*(char *)((local_10 - 1) + param_1[2]) == '\0'));
          local_10 = local_10 - 1) {
      }
      bVar1 = *(byte *)((local_10 - 1) + param_1[2]);
      if ((bVar1 & 1) == 0) {
        if ((bVar1 & 2) == 0) {
          if ((bVar1 & 4) == 0) {
            if ((bVar1 & 8) == 0) {
              if ((bVar1 & 0x10) == 0) {
                if ((bVar1 & 0x20) == 0) {
                  if ((bVar1 & 0x40) == 0) {
                    if ((bVar1 & 0x80) == 0) {
                      local_c = 0;
                    }
                    else {
                      local_c = 7;
                    }
                  }
                  else {
                    local_c = 6;
                  }
                }
                else {
                  local_c = 5;
                }
              }
              else {
                local_c = 4;
              }
            }
            else {
              local_c = 3;
            }
          }
          else {
            local_c = 2;
          }
        }
        else {
          local_c = 1;
        }
      }
      else {
        local_c = 0;
      }
    }
    else {
      local_c = param_1[3] & 7;
    }
    iVar3 = local_10 + 1;
    if (param_2 != (undefined4 *)0x0) {
      puVar2 = (undefined1 *)*param_2 + 1;
      *(undefined1 *)*param_2 = (char)local_c;
      memcpy(puVar2,(void *)param_1[2],local_10);
      puVar2 = puVar2 + local_10;
      if (0 < (int)local_10) {
        puVar2[-1] = (byte)(0xff << local_c) & puVar2[-1];
      }
      *param_2 = puVar2;
    }
  }
  return iVar3;
}
