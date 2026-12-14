// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 g_fprintf、fatal，使用字符串 "%s version"，并访问全局量 DAT_0000d33c，根据条件分支处理。
// 名称：FUN_0000c278
// 地址：0xc278
// 组件：glib-genmarshal
// 反编译器：Ghidra 12.2

void FUN_0000c278(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    g_fprintf(param_1,"%s version ","glib-genmarshal");
    g_fprintf(param_1,"%u.%u.%u",2,0x28,2);
    g_fprintf(param_1,&DAT_0000d33c);
    g_fprintf(param_1,"%s comes with ABSOLUTELY NO WARRANTY.\n","glib-genmarshal");
    g_fprintf(param_1,"You may redistribute copies of %s under the terms of\n","glib-genmarshal");
    g_fprintf(param_1,"the GNU General Public License which can be found in the\n");
    g_fprintf(param_1,"%s source package. Sources, examples and contact\n",&DAT_0000de88);
    g_fprintf(param_1,"information are available at %s\n","http://www.gtk.org");
  }
  else {
    g_fprintf(param_1,"Usage:\n");
    g_fprintf(param_1,"  %s [OPTION...] [FILES...]\n\n","glib-genmarshal");
    g_fprintf(param_1,"Help Options:\n");
    g_fprintf(param_1,"  -h, --help                 Show this help message\n\n");
    g_fprintf(param_1,"Utility Options:\n");
    g_fprintf(param_1,"  --header                   Generate C headers\n");
    g_fprintf(param_1,"  --body                     Generate C code\n");
    g_fprintf(param_1,"  --prefix=string            Specify marshaller prefix\n");
    g_fprintf(param_1,"  --skip-source              Skip source location comments\n");
    g_fprintf(param_1,"  --stdinc, --nostdinc       Include/use standard marshallers\n");
    g_fprintf(param_1,"  --internal                 Mark generated functions as internal\n");
    g_fprintf(param_1,"  --valist-marshallers       Generate va_list marshallers\n");
    g_fprintf(param_1,"  -v, --version              Print version informations\n");
    g_fprintf(param_1,"  --g-fatal-warnings         Make warnings fatal (abort)\n");
  }
  return;
}
