// 功能：实现 core_json_value：处理相关业务逻辑；调用 memcmp，操作全局量 LAB_000334be、LAB_0003346a，根据条件分支处理，包含循环遍历。
// 名称：core_json_value
// 地址：0x333fc
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4
core_json_value(int param_1,uint param_2,void *param_3,size_t param_4,int *param_5,int *param_6)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  char cVar8;

  uVar5 = 0;
  do {
    if (param_2 <= uVar5) {
      return 0xfffffef6;
    }
    uVar7 = uVar5 + param_4;
    if (param_2 <= uVar7) {
      return 0xfffffef6;
    }
    iVar3 = memcmp((void *)(param_1 + uVar5),param_3,param_4);
    if ((((iVar3 == 0) && (uVar5 != 0)) && (*(char *)((int)(param_1 + uVar5) + -1) == '\"')) &&
       (*(char *)(param_1 + uVar7) == '\"')) {
      uVar6 = uVar7 + 2;
      if ((param_2 <= uVar6) || (*(char *)(param_1 + uVar7 + 1) != ':')) {
        return 0xfffffef6;
      }
      cVar2 = *(char *)(param_1 + uVar6);
      if (cVar2 == '\"') {
        uVar7 = uVar7 + 3;
        *param_5 = param_1 + uVar7;
        for (uVar5 = uVar7; uVar5 != param_2; uVar5 = uVar5 + 1) {
          if (*(char *)(param_1 + uVar5) == '\"') {
            *param_6 = uVar5 - uVar7;
            return 0;
          }
        }
        uVar5 = param_2;
      }
      else {
        uVar5 = uVar6;
        if (cVar2 == '{') {
          cVar4 = '}';
        }
        else {
          if (cVar2 != '[') {
            *param_5 = param_1 + uVar6;
            do {
              if ((*(byte *)(param_1 + uVar5) == 0x2c) ||
                 ((*(byte *)(param_1 + uVar5) & 0xdf) == 0x5d)) goto LAB_000334be;
              uVar5 = uVar5 + 1;
            } while (uVar5 < param_2);
            goto LAB_0003346a;
          }
          cVar4 = ']';
        }
        cVar8 = '\0';
        *param_5 = param_1 + uVar6;
        do {
          pcVar1 = (char *)(param_1 + uVar5);
          uVar5 = uVar5 + 1;
          if (cVar2 == *pcVar1) {
            cVar8 = cVar8 + '\x01';
          }
          else if ((*pcVar1 == cVar4) && (cVar8 = cVar8 + -1, cVar8 == '\0')) {
LAB_000334be:
            *param_6 = uVar5 - uVar6;
            return 0;
          }
        } while (uVar5 < param_2);
      }
    }
LAB_0003346a:
    uVar5 = uVar5 + 1;
  } while( true );
}
