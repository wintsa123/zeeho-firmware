// 功能：实现 dump_efuse_map_87xx：输出日志或调试信息；调用 event、FUN_000bd67e、cnv_efuse_state_87xx、idle，使用字符串 "[TRACE]%s ===> "，根据条件分支处理，读写参数对象字段。
// 名称：dump_efuse_map_87xx
// 地址：0xbd73a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int dump_efuse_map_87xx(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar3 = *(int *)(param_1 + 0x98);
  iVar4 = *(int *)(param_1 + 0xc4);
  if ((param_2 == 2) && (1 < *(int *)(param_1 + 0x1ac) - 1U)) {
    iVar1 = 0x54;
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","dump_efuse_map_87xx");
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]cfg = %d\n",param_2);
    if (*(int *)(param_1 + 300) == 2) {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,2,"[WARN]Wait event(efuse)\n");
      iVar1 = 0x43;
    }
    else if (*(int *)(param_1 + 0x128) == 0) {
      if (*(int *)(param_1 + 0x1a8) == 0) {
        (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                  (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]Dump efuse in suspend\n");
      }
      *(undefined4 *)(param_1 + 300) = 1;
      *(byte *)(param_1 + 0x94) = *(byte *)(param_1 + 0x94) | 1;
      iVar1 = switch_efuse_bank_87xx(param_1,0);
      if (iVar1 == 0) {
        iVar1 = FUN_000bd67e(param_1,param_2);
        if (iVar1 == 0) {
          if (*(char *)(param_1 + 0x1f0) == '\x01') {
            *(undefined4 *)(param_1 + 300) = 4;
            iVar5 = *(int *)(param_1 + 0x100);
            iVar1 = (**(code **)(*(int *)(param_1 + 0x108) + 0x4c))
                              (*(undefined4 *)(param_1 + 0xfc),iVar3);
            if (iVar1 == 0) {
              (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                        (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]malloc!!\n");
              return 4;
            }
            (**(code **)(*(int *)(param_1 + 0x108) + 0x54))
                      (*(undefined4 *)(param_1 + 0xfc),iVar1,0xff,iVar3);
            (**(code **)(*(int *)(param_1 + 0x108) + 100))
                      (*(undefined4 *)(param_1 + 0xfc),param_1 + 0x238);
            iVar2 = iVar3 - iVar4;
            (**(code **)(*(int *)(param_1 + 0x108) + 0x50))
                      (*(undefined4 *)(param_1 + 0xfc),iVar1,iVar5,iVar2);
            iVar2 = iVar2 + 0x18;
            (**(code **)(*(int *)(param_1 + 0x108) + 0x50))
                      (*(undefined4 *)(param_1 + 0xfc),iVar2 + iVar1,iVar5 + iVar2,iVar4 + -0x28);
            (**(code **)(*(int *)(param_1 + 0x108) + 0x68))
                      (*(undefined4 *)(param_1 + 0xfc),param_1 + 0x238);
            (**(code **)(*(int *)(param_1 + 0x108) + 0x74))
                      (*(undefined4 *)(param_1 + 0xfc),1,*(undefined4 *)(param_1 + 300),iVar1,iVar3)
            ;
            *(byte *)(param_1 + 0x94) = *(byte *)(param_1 + 0x94) & 0xfe;
            (**(code **)(*(int *)(param_1 + 0x108) + 0x48))
                      (*(undefined4 *)(param_1 + 0xfc),iVar1,iVar3);
          }
          iVar3 = cnv_efuse_state_87xx(param_1,0);
          if (iVar3 == 0) {
            (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                      (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","dump_efuse_map_87xx")
            ;
            iVar1 = 0;
          }
          else {
            iVar1 = 0x44;
          }
        }
        else {
          (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                    (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]dump efuse!!\n");
        }
      }
      else {
        (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                  (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]switch efuse bank!!\n");
      }
    }
    else {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,2,"[WARN]Not idle(efuse)\n");
      iVar1 = 0x44;
    }
  }
  return iVar1;
}
