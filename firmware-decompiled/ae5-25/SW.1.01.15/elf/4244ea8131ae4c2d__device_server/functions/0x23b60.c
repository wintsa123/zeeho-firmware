// 功能：内部函数：中止执行流程或报告断言失败；调用 __android_log_print、regexec、regerror、__assert_fail、volume::Regex::match，使用字符串 "string"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00023b60
// 地址：0x23b60
// 组件：device_server
// 反编译器：Ghidra 12.2

bool FUN_00023b60(int param_1,char *param_2,regoff_t *param_3,regoff_t *param_4)

{
  char *__assertion;
  int __errcode;
  uint __line;
  regmatch_t local_70 [2];
  char local_60 [4];
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  if (param_2 == (char *)0x0) {
    __line = 0x3e;
    __assertion = "string";
  }
  else if (param_3 == (regoff_t *)0x0) {
    __line = 0x3f;
    __assertion = "s_offset";
  }
  else {
    if (param_4 != (regoff_t *)0x0) {
      __android_log_print(3,"VolumeDetector","patten[%s] string[%s]",*(undefined4 *)(param_1 + 4),
                          param_2);
      __errcode = regexec((regex_t *)(param_1 + 8),param_2,2,local_70,0);
      if (__errcode != 0) {
        uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_60[0] = '\0';
        local_60[1] = '\0';
        local_60[2] = '\0';
        local_60[3] = '\0';
        local_50 = 0;
        local_48 = 0;
        local_40 = 0;
        local_38 = 0;
        local_30 = 0;
        local_28 = 0;
        uStack_4c = uStack_5c;
        uStack_44 = uStack_5c;
        uStack_3c = uStack_5c;
        uStack_34 = uStack_5c;
        uStack_2c = uStack_5c;
        uStack_24 = uStack_5c;
        regerror(__errcode,(regex_t *)(param_1 + 8),local_60,0x40);
        __android_log_print(3,"VolumeDetector","match error[%s]",local_60);
      }
      else {
        __android_log_print(3,"VolumeDetector","match rm_so[%d] rm_eo[%d]",local_70[0].rm_so,
                            local_70[0].rm_eo);
        *param_3 = local_70[0].rm_so;
        *param_4 = local_70[0].rm_eo;
      }
      return __errcode == 0;
    }
    __line = 0x40;
    __assertion = "e_offset";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"VolumeDetector.cpp",__line,
                "bool volume::Regex::match(const char*, size_t*, size_t*)");
}
